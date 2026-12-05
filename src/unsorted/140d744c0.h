#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d74990_32 s_1400016d0_33
#define s_140d74b60_32 s_140034e90_1
#define s_140d74a60_33 s_140212fd0_33
#define s_140d74a60_32 s_140214df0_32
#define s_140d744c0_38 s_1407f6940_35
#define s_140d744c0_33 s_140001440_32
#define s_140d744c0_35 s_1402018a0_1
#define s_140d744c0_36 s_14004c9c0_33
#define s_140d744c0_37 s_140047d40_32
#define s_140d744c0_42 s_140829800_32
#define s_140d74830_0 s_14002fbc0_0
#define s_140d74990_0 s_140d74840_0
#define s_140d748a0_32 s_140001440_32
#define s_140d748a0_34 s_1401cc010_0
#define s_140d748f0_0 s_140683690_44
#define s_140d74930_32 s_140001440_34
#define s_140d74990_33 s_1401eaf20_33
#define s_140d74990_35 s_1402018a0_1
#define s_140d74b10_32 s_1400cf4b0_33
#define s_140d74b60_1 s_1402018a0_1
#define s_144ecff10_0 s_140070340_32
#define s_140070340_32 s_140051d40_34

struct s_140d744c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d744c0_32) == 40, "");
struct s_140d744c0_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
    uint8_t _pad_0x1eb8[20400];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d744c0_34) == 28272, "");
struct s_140d744c0_40 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d744c0_40) == 48, "");
struct s_140d744c0_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[168];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d744c0_41) == 192, "");
struct s_140d74840_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[104];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[21];
    uint8_t f0xc1_8;
    uint8_t f0xc2_8;
    uint8_t f0xc3_8;
    uint8_t _pad_0xc4[1];
    uint8_t f0xc5_8;
    uint8_t _pad_0xc6[5];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[20];
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[6];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74840_0) == 240, "");
struct s_140d748a0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d748a0_33) == 7864, "");
struct s_140d74990_34 {
    uint8_t _pad_0x0[1157];
    uint8_t f0x485_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74990_34) == 1158, "");
struct s_140d74a60_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74a60_34) == 192, "");
struct s_140d74b60_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74b60_0) == 224, "");
#define s_140d744c0_39 class_146628a10
#define s_140d74a60_0 class_1466a5a40

struct class_1462e6510;
struct class_1466a5a40;
struct s_14002fbc0_0;
struct s_140d74840_0;
struct s_140683690_44;
struct s_140d74840_0;
struct s_140d74b60_0;
struct s_1402018a0_1;
struct s_140051d40_34;

void sub_140d74810(struct s_140d74830_0 *a1, uint32_t a2);
void sub_140d74830(struct s_140d74830_0 *a1);
void sub_140d74840(struct s_140d74840_0 *a1);
void sub_140d748a0(struct s_144ecff10_0 *a1, struct s_140d748f0_0 *a2);
void sub_140d748f0(struct s_140d748f0_0 *a1, uint32_t a2);
void sub_140d74930(uint32_t a1);
uint64_t sub_140d74990(struct s_140d74990_0 *a1, uint8_t a2);
void *sub_140d74a50(int32_t a1, uint64_t a2);
void sub_140d74a60(struct class_1466a5a40 *a1);
int32_t sub_140d74b10(struct class_1462e6510 *a1);
void sub_140d74b60(struct s_140d74b60_0 *a1, struct s_140d74b60_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
