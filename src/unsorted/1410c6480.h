#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c6530_32 s_1401013c0_1
#define s_1410c75a0_0 s_1410c64b0_0
#define s_1410c67d0_0 s_1410c65f0_0
#define s_1410c7380_0 s_1410c65f0_0
#define s_1410c73c0_0 s_1410c65f0_0
#define s_1410c7510_0 s_1410c65f0_0
#define s_1410c7d20_0 s_1410c65f0_0
#define s_1410c67d0_32 s_140001550_32
#define s_1410c67d0_33 s_14005feb0_0
#define s_1410c67d0_34 s_1408ad560_32
#define s_1410c67d0_35 s_140003a10_33
#define s_1410c67d0_36 s_140050480_35
#define s_1410c67d0_37 s_140002320_36
#define s_1410c7180_32 s_140051d40_34
#define s_1410c7180_33 s_140003c30_33
#define s_1410c7b50_0 s_140003fc0_0
#define s_1410c7fe0_0 s_1410c7b50_0
#define s_1410c7b50_1 s_1400155c0_1
#define s_1410c7d20_1 s_140008a30_3
#define s_1410c7f70_0 s_1404f7fd0_16
#define s_1410c7f70_32 s_1400019e0_34
#define s_14057c6d0_0 s_140096f50_41

struct s_1410c64b0_0 {
    uint8_t _pad_0x0[6212];
    uint32_t f0x1844_32;
    uint8_t _pad_0x1848[128];
    uint32_t f0x18c8_32;
    uint8_t _pad_0x18cc[4];
    uint32_t f0x18d0_32;
    uint8_t _pad_0x18d4[4];
    uint32_t f0x18d8_32;
    uint8_t _pad_0x18dc[4];
    uint64_t f0x18e0_64;
    uint8_t f0x18e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c64b0_0) == 6377, "");
struct s_1410c65f0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[35];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[6156];
    uint32_t f0x1840_32;
    uint32_t f0x1844_32;
    uint8_t _pad_0x1848[132];
    uint32_t f0x18cc_32;
    uint32_t f0x18d0_32;
    uint8_t _pad_0x18d4[21];
    uint8_t f0x18e9_8;
    uint8_t _pad_0x18ea[2];
    uint32_t f0x18ec_32;
    uint8_t f0x18f0_8;
    uint8_t _pad_0x18f1[7];
    uint64_t f0x18f8_64;
    uint32_t f0x1900_32;
    uint8_t f0x1904_8;
    uint8_t f0x1905_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c65f0_0) == 6406, "");
struct s_1410c7140_0 {
    uint8_t _pad_0x0[6212];
    uint32_t f0x1844_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c7140_0) == 6216, "");
struct s_1410c7180_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c7180_34) == 16, "");
#define s_1410c6530_33 class_146628a10

struct s_140096f50_41;
struct s_1410c64b0_0;
struct s_1410c65f0_0;
struct s_1410c65f0_0;
struct s_1410c7140_0;
struct s_1410c65f0_0;
struct s_1410c65f0_0;
struct s_1410c65f0_0;
struct s_1410c64b0_0;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_1410c65f0_0;
struct s_140008a30_3;
struct s_1404f7fd0_16;
struct s_140003fc0_0;

extern uint32_t g_147c327b4;
extern uint8_t g_147c327b8[];
extern uint32_t g_149dc5bf8;
extern uint32_t g_149dc5bfc;
extern uint32_t g_149dc5c00;
extern uint32_t g_149dc5c18;

void sub_1410c6480(void);
void sub_1410c6490(struct s_1410c64b0_0 *a1);
void sub_1410c64b0(struct s_1410c64b0_0 *a1);
void sub_1410c6530(void);
int32_t sub_1410c65f0(struct s_1410c65f0_0 *a1, uint8_t a2);
void sub_1410c67d0(struct s_1410c67d0_0 *a1);
int32_t sub_1410c7130(void);
void sub_1410c7140(struct s_1410c7140_0 *a1);
int32_t sub_1410c7180(uint8_t a1);
float sub_1410c7230(void);
void sub_1410c7240(void *a1, uint32_t a2);
void sub_1410c7380(struct s_1410c7380_0 *a1);
int8_t sub_1410c73c0(struct s_1410c73c0_0 *a1, void *a2);
int32_t sub_1410c7490(struct s_14057c6d0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7);
int8_t sub_1410c7510(struct s_1410c7510_0 *a1);
void sub_1410c75a0(struct s_1410c75a0_0 *a1, uint8_t a2, uint8_t a3);
void sub_1410c7b50(struct s_1410c7b50_0 *a1, struct s_1410c7b50_1 *a2, void *a3);
void sub_1410c7d20(struct s_1410c7d20_0 *a1, struct s_1410c7d20_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5);
void sub_1410c7f70(struct s_1410c7f70_0 *a1, void *a2, uint64_t a3);
void sub_1410c7fe0(struct s_1410c7fe0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
