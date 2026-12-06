#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14121c7c0_32 s_1406e4350_32
#define s_14121bbf0_32 s_140003730_35
#define s_14121bc60_32 s_1400095e0_32
#define s_14121bcd0_32 s_14000bb80_33
#define s_14121bcd0_33 s_140006c10_32
#define s_14121bd50_32 s_14000bb80_33
#define s_14121bd50_33 s_140040480_32
#define s_14121bfa0_32 s_140948260_0
#define s_14121c080_32 s_140001550_32
#define s_14121c080_33 s_140003a10_33
#define s_14121c080_35 s_140014c20_0
#define s_14121c080_36 s_140948260_0
#define s_14121c250_32 s_140948260_0
#define s_14121c340_32 s_14000bb80_33
#define s_14121c340_33 s_140014c20_0
#define s_14121c3d0_32 s_140002320_36
#define s_14121c480_32 s_14000bb80_33
#define s_14121c480_33 s_140014c20_0
#define s_14121c590_32 s_14001b020_1
#define s_14121c640_0 s_140f8ebc0_32
#define s_14121c640_32 s_14000bb80_33
#define s_14121c6d0_32 s_1409a05a0_34
#define s_14121c6d0_33 s_141075af0_33
#define s_14121c790_32 s_14121c790_16
#define s_14121c7c0_33 s_1400095e0_32
#define s_14121c7c0_34 s_140127da0_36

#define FD_SLOTS_class_1461f6020 \
    fn_t vf0_deleting_dtor;
struct class_1461f6020_vtbl { FD_SLOTS_class_1461f6020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6020_vtbl) == 8, "");
#define FD_FIELDS_class_1461f6020 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[336]; \
            uint64_t f0x188_64;  \
            uint8_t _pad_0x190[40]; \
            uint32_t f0x1b8_32; \
            uint32_t f0x1bc_32; \
            uint8_t _pad_0x1c0[520]; \
            uint16_t f0x3c8_16; \
            uint8_t _pad_0x3ca[6]; \
            uint64_t f0x3d0_64;  \
            uint8_t _pad_0x3d8[40]; \
            uint32_t f0x400_32; \
            uint32_t f0x404_32; \
            uint8_t _pad_0x408[16]; \
            uint32_t f0x418_32; \
            uint8_t _pad_0x41c[20]; \
            uint32_t f0x430_32; \
            uint8_t _pad_0x434[20]; \
            uint32_t f0x448_32; \
            uint8_t _pad_0x44c[20]; \
            uint32_t f0x460_32; \
            uint8_t _pad_0x464[20]; \
            uint32_t f0x478_32; \
            uint8_t _pad_0x47c[20]; \
            uint32_t f0x490_32; \
            uint8_t _pad_0x494[20]; \
            uint32_t f0x4a8_32; \
            uint8_t _pad_0x4ac[20]; \
            uint32_t f0x4c0_32; \
            uint8_t _pad_0x4c4[20]; \
            uint32_t f0x4d8_32; \
            uint8_t _pad_0x4dc[20]; \
            uint32_t f0x4f0_32; \
            uint8_t _pad_0x4f4[20]; \
            uint32_t f0x508_32; \
            uint8_t _pad_0x50c[20]; \
            uint32_t f0x520_32; \
            uint8_t _pad_0x524[20]; \
            uint32_t f0x538_32; \
            uint8_t _pad_0x53c[20]; \
            uint32_t f0x550_32; \
            uint8_t _pad_0x554[20]; \
            uint32_t f0x568_32; \
            uint8_t _pad_0x56c[20]; \
            uint32_t f0x580_32; \
            uint8_t _pad_0x584[20]; \
            uint32_t f0x598_32; \
            uint8_t _pad_0x59c[20]; \
            uint32_t f0x5b0_32; \
            uint8_t _pad_0x5b4[20]; \
            uint32_t f0x5c8_32; \
            uint8_t _pad_0x5cc[20]; \
            uint32_t f0x5e0_32; \
            uint8_t _pad_0x5e4[20]; \
            uint32_t f0x5f8_32; \
            uint8_t _pad_0x5fc[20]; \
            uint16_t f0x610_16; \
            uint8_t _pad_0x612[22]; \
            uint8_t f0x628_8; \
            uint8_t _pad_0x629[7]; \
            uint8_t f0x630_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[432]; \
            uint64_t f0x1b8_64; \
            uint8_t _pad1_0x1c0[576]; \
            uint64_t f0x400_64; \
        }; \
    };
struct class_1461f6020 { union { struct class_1461f6020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f6020 
#ifdef __cplusplus
struct class_1461f6020 * ctor(uint8_t a2, uint64_t a3); struct class_1461f6020 * deleting_dtor(uint32_t a2); void sub_1414078b0(); void sub_1414078f0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6020) == 1585, "");
struct s_14121bfa0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121bfa0_33) == 104936, "");
struct s_14121c080_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[80];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c080_34) == 132, "");
struct s_14121c080_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c080_37) == 104936, "");
struct s_14121c250_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c250_33) == 104936, "");
struct s_14121c480_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c480_34) == 1096, "");
struct s_14121c480_35 {
    uint8_t _pad_0x0[1496];
    uint64_t f0x5d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c480_35) == 1504, "");
struct s_14121c480_36 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c480_36) == 1096, "");
struct s_14121c480_37 {
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c480_37) == 1496, "");
struct s_14121c5b0_0 {
    uint8_t _pad_0x0[356];
    uint32_t f0x164_32;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint64_t f0x17c_64;
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c5b0_0) == 392, "");
struct s_14121c5b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c5b0_32) == 32, "");
struct s_14121c790_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c790_16) == 40, "");
#define s_14121c3d0_0 class_1461f5e90
#define s_14121bb50_0 class_146377600
#define s_14121bbf0_0 class_146377600
#define s_14121bc60_0 class_146377600
#define s_14121bcd0_0 class_146377600
#define s_14121bd50_0 class_146377600
#define s_14121be30_0 class_146377600
#define s_14121bed0_0 class_146377600
#define s_14121bf70_0 class_146377600
#define s_14121bfa0_0 class_146377600
#define s_14121c250_0 class_146377600
#define s_14121c480_0 class_146377600
#define s_14121c6d0_0 class_146377600
#define s_14121c7c0_0 class_146377600

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
#define s_14121bb50_0 class_146377600
struct class_146377600;
#define s_14121bbf0_0 class_146377600
struct class_146377600;
#define s_14121bc60_0 class_146377600
struct class_146377600;
#define s_14121bcd0_0 class_146377600
struct class_146377600;
#define s_14121bd50_0 class_146377600
struct class_146377600;
#define s_14121be30_0 class_146377600
struct class_146377600;
#define s_14121bed0_0 class_146377600
struct class_146377600;
#define s_14121bf70_0 class_146377600
struct class_146377600;
#define s_14121bfa0_0 class_146377600
struct class_146377600;
#define s_14121c250_0 class_146377600
struct class_146377600;
#define s_14121c3d0_0 class_1461f5e90
struct class_1461f5e90;
#define s_14121c480_0 class_146377600
struct class_146377600;
struct s_14121c5b0_0;
struct s_140f8ebc0_32;
#define s_14121c6d0_0 class_146377600
struct class_146377600;
#define s_14121c7c0_0 class_146377600
struct class_146377600;
#define s_141501f60_0 class_1461f5e90
struct class_1461f5e90;

extern uint32_t g_14a9e90d4;

void sub_14121bb50(struct s_14121bb50_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void sub_14121bbc0(struct s_14121bbf0_0 *a1, uint32_t a2);
uint64_t sub_14121bbf0(struct s_14121bbf0_0 *a1);
void sub_14121bc60(struct s_14121bc60_0 *a1);
void *sub_14121bcd0(struct s_14121bcd0_0 *a1);
uint64_t sub_14121bd50(struct s_14121bd50_0 *a1);
void sub_14121be30(struct s_14121be30_0 *a1, uint32_t a2, uint32_t a3);
void sub_14121bed0(struct s_14121bed0_0 *a1);
void sub_14121bf70(struct s_14121bf70_0 *a1);
void sub_14121bfa0(struct s_14121bfa0_0 *a1, uint32_t a2);
int32_t sub_14121c080(void *a1, uint32_t a2, uint32_t a3);
void sub_14121c250(struct s_14121c250_0 *a1, uint32_t a2);
void sub_14121c340(uint32_t a1, void *a2);
int8_t sub_14121c380(struct s_141501f60_0 *a1, uint64_t a2);
uint64_t sub_14121c3c0(uint32_t a1);
int32_t sub_14121c3d0(struct s_14121c3d0_0 *a1, void *a2);
uint64_t sub_14121c480(struct s_14121c480_0 *a1, uint8_t a2);
void sub_14121c590(struct s_140054d50_0 *a1, void *a2);
int32_t sub_14121c5b0(struct s_14121c5b0_0 *a1);
void *sub_14121c620(uint32_t a1);
int32_t sub_14121c640(struct s_14121c640_0 *a1, void *a2);
void sub_14121c6d0(struct s_14121c6d0_0 *a1);
int8_t sub_14121c760(uint64_t a1);
void sub_14121c790(uint32_t a1);
void sub_14121c7c0(struct s_14121c7c0_0 *a1);

#ifdef __cplusplus
}
#endif
