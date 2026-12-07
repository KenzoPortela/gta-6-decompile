#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e165a0_32 s_140b2efe0_2

#define FD_SLOTS_class_1464f2750 \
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
    fn_t vf11;
struct class_1464f2750_vtbl { FD_SLOTS_class_1464f2750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f2750_vtbl) == 96, "");
#define FD_FIELDS_class_1464f2750 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[11]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_1464f2750 { union { struct class_1464f2750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f2750 
#ifdef __cplusplus
int8_t vf11(uint64_t a2, struct s_140e165a0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f2750) == 40, "");
struct s_140e165a0_2 {
    uint8_t _pad_0x0[10936];
    uint64_t f0x2ab8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e165a0_2) == 10944, "");

struct class_1464f2750;
struct s_140e165a0_2;

void *sub_140e16600(void *a1, int32_t a2);
int32_t sub_140e16620(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
