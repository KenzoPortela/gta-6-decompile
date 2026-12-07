#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

#define FD_SLOTS_class_1465b62c0 FD_SLOTS_class_146641260
struct class_1465b62c0_vtbl { FD_SLOTS_class_1465b62c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b62c0_vtbl) == 24, "");
#define FD_FIELDS_class_1465b62c0 FD_FIELDS_class_146641260 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[40]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint16_t f0x4c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[52]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_1465b62c0 { union { struct class_1465b62c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b62c0 
#ifdef __cplusplus
int32_t vf1(); struct class_1465b62c0 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b62c0) == 78, "");

struct class_1465b62c0;


#ifdef __cplusplus
}
#endif
