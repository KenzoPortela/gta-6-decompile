#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_144618a80.h"

#define FD_SLOTS_class_1466408e0 FD_SLOTS_class_1466408c0
struct class_1466408e0_vtbl { FD_SLOTS_class_1466408e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466408e0_vtbl) == 24, "");
#define FD_FIELDS_class_1466408e0 FD_FIELDS_class_1466408c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x40[52]; \
            uint32_t f0x74_32; \
            uint8_t _pad_0x78[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x40[52]; \
            uint64_t f0x74_64; \
        }; \
    };
struct class_1466408e0 { union { struct class_1466408e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466408e0 
#ifdef __cplusplus
struct class_1465b05c0 * vf2(); struct class_1466408e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466408e0) == 128, "");

struct class_1466408e0;

struct class_1466408e0 *sub_144618a20(void);

#ifdef __cplusplus
}
#endif
