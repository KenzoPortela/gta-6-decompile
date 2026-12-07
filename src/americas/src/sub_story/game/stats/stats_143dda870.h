#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ddb600_1 s_140008d40_0
#define s_143ddabe0_32 s_1400ff830_32
#define s_143ddac30_1 s_1402bbcf0_32
#define s_143ddac80_1 s_1402bbcf0_32
#define s_143ddad20_1 s_1402bbcf0_32
#define s_143ddb340_1 s_143ddb200_1
#define s_143ddb450_2 s_143ddb200_1
#define s_143ddb200_32 s_141ceaca0_32
#define s_143ddb850_33 s_143ddb850_32

#define FD_SLOTS_class_14655d2c0 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf28;
struct class_14655d2c0_vtbl { FD_SLOTS_class_14655d2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d2c0_vtbl) == 232, "");
#define FD_FIELDS_class_14655d2c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[12]; \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[46]; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[623]; \
            uint8_t f0x2b8_8; \
            uint8_t f0x2b9_8; \
            uint8_t _pad_0x2ba[6]; \
            uint8_t f0x2c0_8; \
            uint8_t _pad_0x2c1[3]; \
            uint32_t f0x2c4_32; \
            uint32_t f0x2c8_32; \
            uint8_t f0x2cc_8; \
            uint8_t _pad_0x2cd[3]; \
            uint64_t f0x2d0_64;  \
            uint16_t f0x2d8_16; \
            uint16_t f0x2da_16; \
            uint8_t _pad_0x2dc[3]; \
            uint8_t f0x2df_8; \
            uint8_t f0x2e0_8; \
            uint8_t _pad_0x2e1[7]; \
            uint64_t f0x2e8_64; \
            uint64_t f0x2f0_64;  \
            uint8_t f0x2f8_8; \
            uint8_t f0x2f9_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[700]; \
            uint64_t f0x2c4_64; \
            uint8_t _pad1_0x2cc[44]; \
            uint16_t f0x2f8_16; \
        }; \
    };
struct class_14655d2c0 { union { struct class_14655d2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d2c0 
#ifdef __cplusplus
__regs_t vf4(); int32_t sub_143ec3160(); int32_t sub_143ec3160(uint64_t x1); int32_t vf3(); int8_t vf1(uint32_t a2); int8_t vf1(uint32_t a2, uint64_t x1); struct class_14655d2c0 * ctor(); struct class_14655d2c0 * deleting_dtor(uint32_t a2); uint64_t sub_143ec3130(); uint64_t sub_143ec3130(uint64_t x1); uint64_t sub_143ec31a0(); uint64_t sub_143ec3520(uint32_t a2); uint64_t vf19(); void dtor(); void sub_143ec31d0(); void sub_143ec33c0(uint8_t a2); void sub_143ec33d0(struct s_1400ffe30_32 *a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d2c0) == 762, "");
struct s_143ddac30_32 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[5];
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ddac30_32) == 48, "");
struct s_143ddac80_32 {
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[5];
    uint8_t f0x3f_8;
    uint8_t _pad_0x40[80];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ddac80_32) == 156, "");
struct s_143ddad20_32 {
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[5];
    uint8_t f0x3f_8;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ddad20_32) == 160, "");
struct s_143ddaef0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[22];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ddaef0_32) == 137, "");
struct s_143ddb200_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[132];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[7];
    uint8_t f0x9f_8;
    uint8_t _pad_0xa0[120];
    uint8_t f0x118_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ddb200_1) == 281, "");
struct s_143ddb520_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[7];
    uint8_t f0x9f_8;
    uint8_t _pad_0xa0[120];
    uint8_t f0x118_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ddb520_32) == 281, "");
struct s_143ddb850_32 {
    uint8_t _pad_0x0[158];
    uint64_t f0x9e_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ddb850_32) == 166, "");
#define s_143ddb520_0 class_14654cdc0
#define s_143ddb670_0 class_14654cdc0
#define s_143ddb720_0 class_14654cdc0
#define s_143ddb790_0 class_14654cdc0
#define s_143ddb810_0 class_14654cdc0
#define s_143ddb850_0 class_14654cdc0

struct class_14654cdc0;
struct s_1402bbcf0_32;
struct s_1402bbcf0_32;
struct s_1402bbcf0_32;
struct s_143ddb200_1;
struct s_143ddb200_1;
struct s_143ddb200_1;
struct s_140008d40_0;

extern const uint8_t g_14654cdc0[];
extern uint8_t g_146c31f60[];

void *sub_143ddb450(void *a1, uint16_t a2, struct s_143ddb450_2 *a3);
void sub_143ddb520(struct class_14654cdc0 *a1, void *a2);
void *sub_143ddb600(void *a1, struct s_143ddb600_1 *a2, uint64_t a3);
void sub_143ddb670(struct class_14654cdc0 *a1);
void sub_143ddb720(struct class_14654cdc0 *a1);
void sub_143ddb790(struct class_14654cdc0 *a1);
void sub_143ddb810(struct class_14654cdc0 *a1);
uint64_t sub_143ddb850(struct class_14654cdc0 *a1);

#ifdef __cplusplus
}
#endif
