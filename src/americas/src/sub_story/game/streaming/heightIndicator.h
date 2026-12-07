#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417c9de0_34 s_14052f920_1
#define s_1417c9de0_1 s_14052fe70_1
#define s_1417ca070_0 s_14052fe70_1
#define s_1417c9de0_32 s_14052fe70_33
#define s_1417c9de0_33 s_140622d30_33
#define s_1417ca070_1 s_1400044d0_16
#define s_1417ca070_32 s_1400044d0_16
#define s_1417ca130_32 s_140132610_33

#define FD_SLOTS_class_146319690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5_deleting_dtor; \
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
    fn_t vf21;
struct class_146319690_vtbl { FD_SLOTS_class_146319690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319690_vtbl) == 176, "");
#define FD_FIELDS_class_146319690 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_146319690 { union { struct class_146319690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146319690 
#ifdef __cplusplus
int32_t vf14(struct s_14052fe70_1 *a2); struct class_146319690 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146319690) == 40, "");
struct s_1417c9de0_35 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[72];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[60];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c9de0_35) == 324, "");

struct class_146319690;
struct s_14052fe70_1;
struct s_14052fe70_1;
struct s_1400044d0_16;

extern uint8_t g_14999a930[];
extern uint32_t g_14999aadc;

int32_t sub_1417ca070(struct s_1417ca070_0 *a1, struct s_1417ca070_1 *a2);
void sub_1417ca130(void);
float sub_1417ca1c0(void);
void sub_1417ca1d0(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
