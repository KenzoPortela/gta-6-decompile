#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1426acb80.h"

#define FD_SLOTS_class_1462b0690 FD_SLOTS_class_1462b06e0 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462b0690_vtbl { FD_SLOTS_class_1462b0690 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b0690_vtbl) == 72, "");
#define FD_FIELDS_class_1462b0690 FD_FIELDS_class_1462b06e0 \
    uint64_t f0x4660_64;  \
    uint32_t f0x4668_32; \
    uint8_t _pad_0x466c[4]; \
    uint32_t f0x4670_32; \
    uint8_t _pad_0x4674[3]; \
    uint8_t f0x4677_8; \
    uint64_t f0x4678_64;  \
    uint8_t _pad_0x4680[14400]; \
    uint16_t f0x7ec0_16; \
    uint8_t _pad_0x7ec2[3602]; \
    uint32_t f0x8cd4_32;
struct class_1462b0690 { union { struct class_1462b0690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b0690 
#ifdef __cplusplus
struct class_1462b0690 * vf0(uint32_t a2); uint64_t vf1(struct s_1401b3190_35 *a2, uint8_t a3); uint64_t vf2(); uint64_t vf5(float a2); uint64_t vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4); uint64_t vf7(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b0690) == 36056, "");
struct s_141332f10_1 {
    uint8_t _pad_0x0[14408];
    uint16_t f0x3848_16;
    uint8_t _pad_0x384a[3602];
    uint32_t f0x465c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141332f10_1) == 18016, "");

struct class_1462b0690;
struct s_141332f10_1;

void sub_141332f10(struct class_1462b0690 *a1, struct s_141332f10_1 *a2);

#ifdef __cplusplus
}
#endif
