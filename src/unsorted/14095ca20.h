#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14095ca50_1 s_1400016d0_33
#define s_14095ca90_1 s_1400016d0_33
#define s_14095ca20_0 s_1406e55d0_0
#define s_14095ca50_0 s_1406e5650_0
#define s_14095ca90_0 s_1406e5650_0
#define s_14095cdc0_0 s_1406e5650_0
#define s_14095ca90_33 s_1400b2cf0_36
#define s_14095ce70_34 s_140057c80_38
#define s_1401ff510_0 s_14004d4a0_0

struct s_14095ca90_32 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[5211];
    uint32_t f0x149c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095ca90_32) == 5280, "");
struct s_14095ce60_0 {
    uint8_t _pad_0x0[5120];
    uint8_t f0x1400_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095ce60_0) == 5121, "");
struct s_14095ce70_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095ce70_0) == 16, "");
struct s_14095ce70_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[9832];
    uint64_t f0x2680_64;
    uint8_t _pad_0x2688[1496];
    uint64_t f0x2c60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095ce70_32) == 11368, "");
struct s_14095ce70_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[119];
    uint8_t f0xf7_8;
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[11];
    uint8_t f0x104_8;
    uint8_t _pad_0x105[59];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095ce70_33) == 328, "");

struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_1406e55d0_0;
struct s_1406e5650_0;
struct s_1400016d0_33;
struct s_1406e5650_0;
struct s_1400016d0_33;
struct s_1406e5650_0;
struct s_14095ce60_0;
struct s_14095ce70_0;

extern const uint8_t g_1463d8e50[];

void sub_14095ca20(struct s_14095ca20_0 *a1);
void sub_14095ca50(struct s_14095ca50_0 *a1, struct s_14095ca50_1 *a2);
int32_t sub_14095ca90(struct s_14095ca90_0 *a1, struct s_14095ca90_1 *a2, struct s_14004d4a0_0 *a3);
int8_t sub_14095cdc0(struct s_14095cdc0_0 *a1, struct s_14004d4a0_0 *a2, uint32_t a3, uint32_t a4);
void sub_14095ce30(void *a1, uint32_t a2);
uint64_t sub_14095ce50(struct s_1401ff510_0 *a1);
void sub_14095ce60(struct s_14095ce60_0 *a1);
void sub_14095ce70(struct s_14095ce70_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
