#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"

#define FD_FIELDS_class_1465f1c40 \
    uint8_t _pad_0x8[32]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[3]; \
    uint64_t f0x2c_64; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[1024]; \
    uint32_t f0x438_32; \
    uint8_t _pad_0x43c[16]; \
    uint64_t f0x44c_64; \
    uint8_t _pad_0x454[8]; \
    uint64_t f0x45c_64; \
    uint8_t f0x464_8; \
    uint8_t _pad_0x465[3]; \
    uint32_t f0x468_32; \
    uint8_t f0x46c_8; \
    uint8_t _pad_0x46d[35]; \
    uint64_t f0x490_64;
struct class_1465f1c40 {
    union {
        struct __attribute__((packed)) { union { struct class_1465f1c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f1c40 };
        struct __attribute__((packed)) { uint8_t _at_class_1465f1cc0_base[1]; struct class_1465f1cc0 class_1465f1cc0_base; };
    };
#ifdef __cplusplus
struct class_1465f1c40 * ctor(); void sub_1457d4120();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f1c40) == 1197, "");

struct class_1465f1c40;

extern const uint8_t g_1465f1c40[];


#ifdef __cplusplus
}
#endif
