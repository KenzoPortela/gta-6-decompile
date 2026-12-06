#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140eed590_0 s_1400016d0_33
#define s_140eed630_0 s_1400016d0_33
#define s_140eed890_0 s_1400016d0_33
#define s_140eee550_1 s_1400016d0_33
#define s_140eee550_0 s_1400bdce0_32
#define s_140eee7a0_0 s_1400bdce0_32
#define s_140eee9b0_0 s_1400bdce0_32
#define s_140eeea90_0 s_1400bdce0_32
#define s_140eec590_32 s_140001440_34
#define s_140eec590_33 s_140003c30_33
#define s_140eec7a0_32 s_140001440_34
#define s_140eec9c0_32 s_14000b5b0_33
#define s_140eecc40_33 s_140eecc40_32
#define s_140eeec90_32 s_140eecfe0_0
#define s_140eecfe0_32 s_1400554e0_0
#define s_140eecfe0_33 s_1400554e0_0
#define s_140eed630_32 s_140003c30_33
#define s_140eed630_33 s_140003c30_33
#define s_140eed890_2 s_140005a50_0
#define s_140eed890_3 s_140005a50_0
#define s_140eed890_32 s_140005a50_0
#define s_140eed890_33 s_140005a50_0
#define s_140eed890_34 s_140005a50_0
#define s_140eedf00_0 s_1407f31c0_0
#define s_140eedf00_34 s_1400ca9a0_35
#define s_140eee550_32 s_1400019e0_34
#define s_140eee550_33 s_140001440_34
#define s_140eee550_34 s_140001440_34
#define s_140eee710_0 s_140145b90_0
#define s_140eee7a0_1 s_140040120_33
#define s_140eee7a0_32 s_140102430_32
#define s_140eee7a0_34 s_140001550_33
#define s_140eeea90_32 s_140001440_34
#define s_140eeec90_34 s_140eeec90_16
#define s_145721640_0 s_140eecfe0_0

struct s_140eecc40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint16_t f0x2c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[20];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eecc40_0) == 46, "");
struct s_140eecc40_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eecc40_32) == 22, "");
struct s_140eecfe0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[88];
    uint16_t f0x5c_16;
    uint8_t _pad_0x5e[2];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[11];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[88];
    uint16_t f0xcc_16;
    uint8_t _pad_0xce[2];
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eecfe0_0) == 213, "");
struct s_140eedf00_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[100];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eedf00_32) == 200, "");
struct s_140eedf00_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eedf00_33) == 2352, "");
struct s_140eee7a0_33 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[1];
    uint8_t f0x82_8;
    uint8_t _pad_0x83[1];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[464];
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint64_t f0x270_64;
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[20];
    uint32_t f0x290_32;
    uint32_t f0x294_32;
    uint8_t f0x298_8;
    uint8_t f0x299_8;
    uint8_t _pad_0x29a[70];
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eee7a0_33) == 740, "");
struct s_140eeea40_0 {
    uint8_t _pad_0x0[5120];
    uint32_t f0x1400_32;
    uint8_t _pad_0x1404[668];
    uint64_t f0x16a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeea40_0) == 5800, "");
struct s_140eeea90_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeea90_33) == 136, "");
struct s_140eeea90_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeea90_34) == 72, "");
struct s_140eeec90_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeec90_16) == 16, "");
struct s_140eeec90_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[88];
    uint16_t f0x5c_16;
    uint8_t _pad_0x5e[2];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeec90_33) == 101, "");
#define s_140eed590_32 class_14646f650

struct s_140eecc40_0;
struct s_140eecfe0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_1407f31c0_0;
struct s_1400bdce0_32;
struct s_1400016d0_33;
struct s_140145b90_0;
struct s_1400bdce0_32;
struct s_140040120_33;
struct s_1400bdce0_32;
struct s_140eeea40_0;
struct s_1400bdce0_32;
struct s_140eecfe0_0;

extern const v256_t g_1461621e0;
extern uint32_t g_14aaf4628;
extern uint8_t g_14aaf462c[];
extern uint32_t g_14aaf4704;
extern uint8_t g_14aaf4710[];
extern uint8_t g_14aaf476c[];
extern uint8_t g_14aaf4774[];
extern uint32_t g_14aaf6314;
extern uint8_t g_14aaf6318[];
extern uint8_t g_14aaf6322[];
extern uint8_t g_14aaf6328[];
extern uint8_t g_14aaf632c[];
extern uint8_t g_14aaf632d[];
extern uint8_t g_14aafade8[];
extern uint8_t g_14aafadec[];
extern uint8_t g_14ab06030[];
extern uint64_t g_14ab06038;
extern uint32_t g_14ab06044;
extern uint8_t g_14ab06048[];
extern uint16_t g_14ab0604a;
extern uint64_t g_14ab06050;

void sub_140eec590(void);
void sub_140eec7a0(void);
void sub_140eec9c0(void);
void sub_140eecc40(struct s_140eecc40_0 *a1, void *a2, uint64_t a3);
void sub_140eecfe0(struct s_140eecfe0_0 *a1, void *a2, uint64_t a3);
uint64_t sub_140eed560(uint32_t a1);
uint64_t sub_140eed570(uint32_t a1);
int32_t sub_140eed590(struct s_140eed590_0 *a1, uint8_t a2);
void sub_140eed5f0(uint32_t a1, void *a2, void *a3);
void *sub_140eed630(struct s_140eed630_0 *a1);
int32_t sub_140eed830(void);
int32_t sub_140eed890(struct s_140eed890_0 *a1, uint64_t a2, struct s_140eed890_2 *a3, struct s_140eed890_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9);
void *sub_140eedf00(struct s_140eedf00_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint64_t a13);
void sub_140eee550(struct s_140eee550_0 *a1, struct s_140eee550_1 *a2);
void sub_140eee710(struct s_140eee710_0 *a1, int32_t a2, uint32_t a3);
void sub_140eee7a0(struct s_140eee7a0_0 *a1, struct s_140eee7a0_1 *a2, uint64_t a3, uint8_t a4);
void sub_140eee9b0(struct s_140eee9b0_0 *a1, uint8_t a2);
void sub_140eeea40(struct s_140eeea40_0 *a1);
void sub_140eeea90(struct s_140eeea90_0 *a1);
void sub_140eeec40(uint8_t a1);
void sub_140eeec90(uint64_t a1, struct s_145721640_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
