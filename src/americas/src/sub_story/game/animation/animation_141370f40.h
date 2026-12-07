#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_141370f70.h"

#define FD_SLOTS_class_1461f5ce0 FD_SLOTS_class_1461f5cb0
struct class_1461f5ce0_vtbl { FD_SLOTS_class_1461f5ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5ce0_vtbl) == 40, "");
#define FD_FIELDS_class_1461f5ce0 FD_FIELDS_class_1461f5cb0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x1e8_64; \
            uint32_t f0x1f0_32; \
            uint8_t _pad_0x1f4[132]; \
            uint32_t f0x278_32; \
            uint8_t _pad_0x27c[12]; \
            uint64_t f0x288_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1e8[10]; \
            uint16_t f0x1f2_16; \
        }; \
    };
struct class_1461f5ce0 { union { struct class_1461f5ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f5ce0 
#ifdef __cplusplus
struct class_1461f5ce0 * ctor(); struct class_1461f5ce0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5ce0) == 656, "");

struct class_1461f5ce0;

struct class_1461f5ce0 *sub_141370f40(void);

#ifdef __cplusplus
}
#endif
