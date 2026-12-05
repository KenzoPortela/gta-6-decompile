#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b73590_1 s_1400016d0_33
#define s_140b73520_0 s_1400b2bd0_32
#define s_140b73590_0 s_1404c2bb0_0
#define s_140b73b00_0 s_1404c2bb0_0
#define s_140b73b90_0 s_1404c2bb0_0
#define s_140b73590_37 s_1404c2bb0_32
#define s_140b73590_35 s_1404c2bb0_34
#define s_140b73520_32 s_140a48150_34
#define s_140b73410_0 s_1401af390_1
#define s_140b73410_32 s_1407494e0_37
#define s_140b734e0_32 s_140115030_32
#define s_140b73520_34 s_14018d010_32
#define s_140b73590_32 s_140001550_32
#define s_140b73590_33 s_140003a10_33
#define s_140b73590_34 s_140003fc0_33
#define s_140b73590_36 s_1408dbc70_35
#define s_140b73590_38 s_140afa200_36
#define s_140b73590_39 s_14003aff0_32
#define s_140b73590_40 s_14001b020_1
#define s_1452c44c0_0 s_1400016d0_33

struct s_140b73390_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6056];
    uint32_t f0x17b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b73390_0) == 6076, "");
struct s_140b73520_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b73520_33) == 24, "");

struct s_140b73390_0;
struct s_1401af390_1;
struct s_1400b2bd0_32;
struct s_1404c2bb0_0;
struct s_1400016d0_33;
struct s_1404c2bb0_0;
struct s_1404c2bb0_0;
struct s_1400016d0_33;

extern uint32_t g_147c2608c;
extern uint32_t g_147c260ac;

int32_t sub_140b73390(struct s_140b73390_0 *a1);
int8_t sub_140b733e0(uint32_t a1, struct s_140b73410_0 *a2);
int8_t sub_140b73410(struct s_140b73410_0 *a1);
int32_t sub_140b734e0(uint32_t a1, uint32_t a2);
int32_t sub_140b73520(struct s_140b73520_0 *a1, uint32_t a2);
uint64_t sub_140b73590(struct s_140b73590_0 *a1, struct s_140b73590_1 *a2);
void sub_140b73b00(struct s_140b73b00_0 *a1, struct s_1452c44c0_0 *a2);
void sub_140b73b90(struct s_140b73b90_0 *a1, struct s_1452c44c0_0 *a2);

#ifdef __cplusplus
}
#endif
