#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef83c0_0 s_14000eac0_32
#define s_143ef83c0_33 s_14000eac0_32
#define s_143ef99a0_0 s_1412267b0_0
#define s_143ef80e0_32 s_140088aa0_34
#define s_143ef81e0_0 s_140003fc0_0
#define s_143ef81e0_32 s_1400856c0_33
#define s_143ef8300_32 s_1400262f0_0
#define s_143ef83c0_34 s_14003aff0_32
#define s_143ef83c0_35 s_140072420_39
#define s_143ef83c0_36 s_14061c3e0_34
#define s_143ef83c0_37 s_140003fc0_0
#define s_143ef83c0_38 s_140001550_33
#define s_143ef83c0_40 s_140001550_33
#define s_143ef83c0_41 s_140001140_32
#define s_143ef83c0_43 s_140007210_32
#define s_143ef9210_0 s_14006aff0_33
#define s_143ef98e0_0 s_143ef9210_0
#define s_143ef9210_1 s_14006aff0_33
#define s_143ef98e0_1 s_143ef9210_1
#define s_143ef98e0_2 s_143ef9210_1
#define s_143ef99a0_1 s_140007b80_0
#define s_143ef9a70_32 s_140001550_32
#define s_143ef9a70_33 s_143ef4050_33
#define s_143ef9a70_35 s_140003a10_33
#define s_143ef9a70_36 s_140644920_35
#define s_143ef9a70_37 s_140003a10_33
#define s_143ef9a70_38 s_140003a10_33
#define s_143ef9a70_39 s_140003a10_33
#define s_143ef9a70_40 s_140003a10_33
#define s_143ef9a70_41 s_140644920_35
#define s_143ef9a70_42 s_140003a10_33
#define s_143ef9a70_43 s_140003a10_33
#define s_143ef9a70_44 s_140003a10_33
#define s_143ef9a70_46 s_140003a10_33
#define s_143ef9a70_47 s_140644920_35
#define s_143ef9a70_48 s_140003a10_33
#define s_143ef9a70_49 s_140003a10_33
#define s_143ef9a70_50 s_140003a10_33

struct s_143ef83c0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef83c0_1) == 10, "");
struct s_143ef83c0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef83c0_32) == 14, "");
struct s_143ef83c0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef83c0_39) == 16, "");
struct s_143ef83c0_42 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef83c0_42) == 16, "");
struct s_143ef9a70_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[880];
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[4];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef9a70_34) == 904, "");
struct s_143ef9a70_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[828];
    uint8_t f0x344_8;
    uint8_t _pad_0x345[51];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef9a70_45) == 892, "");

struct class_14655f058;
struct class_1465603f0;
struct s_143dde5c0_0;
struct s_140003fc0_0;
struct s_14000eac0_32;
struct s_143ef83c0_1;
struct s_14006aff0_33;
struct s_14006aff0_33;
struct s_14006aff0_33;
struct s_14006aff0_33;
struct s_14006aff0_33;
struct s_1412267b0_0;
struct s_140007b80_0;

void sub_143ef80d0(struct s_143dde5c0_0 *a1);
void *sub_143ef80e0(uint32_t a1, void *a2, uint32_t a3);
void sub_143ef81a0(void);
void sub_143ef81e0(struct s_143ef81e0_0 *a1);
void *sub_143ef8300(uint32_t a1);
void sub_143ef83b0(void);
void sub_143ef83c0(struct s_143ef83c0_0 *a1, struct s_143ef83c0_1 *a2, uint64_t a3);
void sub_143ef9210(struct s_143ef9210_0 *a1, struct s_143ef9210_1 *a2, int64_t a3);
void sub_143ef98e0(struct s_143ef98e0_0 *a1, struct s_143ef98e0_1 *a2, struct s_143ef98e0_2 *a3);
struct s_143ef99a0_0 *sub_143ef99a0(struct s_143ef99a0_0 *a1, struct s_143ef99a0_1 *a2);
void sub_143ef9a70(void);

#ifdef __cplusplus
}
#endif
