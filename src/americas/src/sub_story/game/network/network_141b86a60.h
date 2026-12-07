#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140e7a2e0.h"
#define s_141b86a60_32 s_140007b80_0
#define s_141b86a60_34 s_140007b80_0

#define FD_SLOTS_class_14655d520 FD_SLOTS_class_14655d4c0
struct class_14655d520_vtbl { FD_SLOTS_class_14655d520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d520_vtbl) == 16, "");
#define FD_FIELDS_class_14655d520 FD_FIELDS_class_14655d4c0 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[256]; \
    uint64_t f0x118_64;  \
    uint32_t f0x120_32; \
    uint8_t _pad_0x124[4]; \
    uint64_t f0x128_64; \
    uint8_t f0x130_8; \
    uint8_t f0x131_8;
struct class_14655d520 { union { struct class_14655d520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d520 
#ifdef __cplusplus
struct class_14655d520 * ctor(uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint64_t a10); struct class_14655d520 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d520) == 306, "");
struct s_141b86a60_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b86a60_33) == 24, "");
struct s_141b86a60_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b86a60_35) == 24, "");

struct class_14655d520;

void sub_141b86a60(struct class_14655d520 *a1);

#ifdef __cplusplus
}
#endif
