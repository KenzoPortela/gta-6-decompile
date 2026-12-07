#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bbca10_0 s_1401afbd0_36
#define s_141bbca10_32 s_1405ca1d0_33
#define s_141bbca10_33 s_140001440_34
#define s_140508e80_0 s_1400016d0_33

#define FD_SLOTS_class_1462f3210 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31;
struct class_1462f3210_vtbl { FD_SLOTS_class_1462f3210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3210_vtbl) == 256, "");
#define FD_FIELDS_class_1462f3210 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[22]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[15];
struct class_1462f3210 { union { struct class_1462f3210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3210 
#ifdef __cplusplus
int8_t vf10(void *a2); int8_t vf17(void *a2, void *a3); struct class_1462f3210 * ctor(struct s_1427f5830_1 *a2); struct class_1462f3210 * vf4(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3210) == 64, "");

struct class_146197370;
struct class_14619fa10;
struct class_14667eec0;
struct s_1400016d0_33;

extern const uint8_t g_146197370[];

struct class_14667eec0 *sub_141bbce40(struct class_14667eec0 *a1, struct s_140508e80_0 *a2, void *a3);
struct class_14667eec0 *sub_141bbce70(struct class_14667eec0 *a1, struct s_140508e80_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
