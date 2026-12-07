#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405601d0_1 s_14000eac0_32
#define s_14055ffb0_32 s_140544730_40
#define s_140560040_32 s_140007210_32
#define s_140560040_33 s_140108a20_32
#define s_1405601a0_1 s_140001830_35
#define s_1405601d0_0 s_1401b6170_1
#define s_1405601d0_2 s_140001830_35
#define s_1405601d0_32 s_140001140_32
#define s_140560270_0 s_1401139d0_34
#define s_140560270_32 s_140001550_33

#define FD_SLOTS_class_14633d2b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor; \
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
    fn_t vf19;
struct class_14633d2b0_vtbl { FD_SLOTS_class_14633d2b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d2b0_vtbl) == 160, "");
#define FD_FIELDS_class_14633d2b0 \
    uint8_t _pad_0x8[8]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    union { uint64_t f0x18_64; struct class_14633bd40 *f0x18_p; };
struct class_14633d2b0 { union { struct class_14633d2b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d2b0 
#ifdef __cplusplus
uint64_t vf11(struct s_14055ffb0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633d2b0) == 32, "");
struct s_14055ffb0_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055ffb0_1) == 16, "");
struct s_140560040_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140560040_0) == 112, "");

struct class_14633bd40;
struct class_14633d2b0;
struct class_14633d530;
struct s_14055ffb0_1;
struct s_140560040_0;
struct s_140001830_35;
struct s_1401b6170_1;
struct s_14000eac0_32;
struct s_140001830_35;

void sub_140560040(struct s_140560040_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4);
uint64_t sub_1405601d0(struct s_1405601d0_0 *a1, struct s_1405601d0_1 *a2, struct s_1405601d0_2 *a3);
void sub_140560270(struct class_14633bd40 *a1, void *a2);

#ifdef __cplusplus
}
#endif
