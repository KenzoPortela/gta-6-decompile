#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405cb8f0_1 s_1400016d0_33
#define s_1405cbbc0_1 s_1400016d0_33
#define s_1405cb8f0_33 s_1400519f0_0
#define s_1405cb8f0_2 s_1400b2cf0_1
#define s_1405cb8f0_0 s_1400ce2c0_32
#define s_1405cb8f0_34 s_1401ff050_33
#define s_1405cb8f0_36 s_1401f7500_133
#define s_1405cbb50_0 s_140450eb0_36
#define s_1405cbb50_1 s_140450eb0_36
#define s_1405cbbc0_32 s_1400df830_33

struct s_1405cb8f0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb8f0_32) == 128, "");
struct s_1405cb8f0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb8f0_35) == 24, "");

struct s_1400ce2c0_32;
struct s_1400016d0_33;
struct s_1400b2cf0_1;
struct s_140450eb0_36;
struct s_140450eb0_36;
struct s_1400016d0_33;
#define s_140dbe3f0_0 class_146396a60
struct class_146396a60;

int32_t sub_1405cb8f0(struct s_1405cb8f0_0 *a1, struct s_1405cb8f0_1 *a2, struct s_1405cb8f0_2 *a3, struct s_140dbe3f0_0 *a4, uint8_t a5);
int8_t sub_1405cbb00(void *a1, uint32_t a2, void *a3);
void *sub_1405cbb50(struct s_1405cbb50_0 *a1, struct s_1405cbb50_1 *a2);
void sub_1405cbb80(struct s_1405cbbc0_1 *a1, struct s_140dbe3f0_0 *a2, void *a3);
int32_t sub_1405cbbc0(void *a1, struct s_1405cbbc0_1 *a2, struct s_140dbe3f0_0 *a3);

#ifdef __cplusplus
}
#endif
