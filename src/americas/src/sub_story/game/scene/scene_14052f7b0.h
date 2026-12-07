#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140309370.h"

#define FD_SLOTS_class_14630e690 FD_SLOTS_class_14630e670
struct class_14630e690_vtbl { FD_SLOTS_class_14630e690 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630e690_vtbl) == 32, "");
#define FD_SLOTS_class_14630e6b0 FD_SLOTS_class_14630e690
struct class_14630e6b0_vtbl { FD_SLOTS_class_14630e6b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630e6b0_vtbl) == 32, "");
#define FD_FIELDS_class_14630e690 FD_FIELDS_class_14630e670 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3]; \
    uint64_t f0x20_64;
struct class_14630e690 { union { struct class_14630e690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630e690 
#ifdef __cplusplus
struct class_14630e690 * ctor(uint32_t a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630e690) == 40, "");
#define FD_FIELDS_class_14630e6b0 FD_FIELDS_class_14630e690 \
    uint8_t f0x28_8; \
    uint8_t f0x29_8;
struct class_14630e6b0 { union { struct class_14630e6b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630e6b0 
#ifdef __cplusplus
struct class_14630e6b0 * ctor(uint8_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint8_t a9, uint8_t a10);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630e6b0) == 42, "");

struct class_14630e690;
struct class_14630e6b0;

extern const uint8_t g_14630e690[];
extern const uint8_t g_14630e6b0[];


#ifdef __cplusplus
}
#endif
