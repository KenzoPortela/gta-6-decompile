#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e830.h"

#define FD_SLOTS_class_146384c60 FD_SLOTS_class_146384ba0
struct class_146384c60_vtbl { FD_SLOTS_class_146384c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384c60_vtbl) == 56, "");
#define FD_FIELDS_class_146384c60 FD_FIELDS_class_146384ba0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14[4]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_146384c60 { union { struct class_146384c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384c60 
#ifdef __cplusplus
int8_t vf3(); struct class_146384c60 * ctor(); uint64_t vf1(struct s_140080cb0_32 *a2); void * vf2(void *a2, void *a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384c60) == 32, "");

struct class_146384c60;

struct class_146384c60 *sub_142e0d950(void);

#ifdef __cplusplus
}
#endif
