#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141202150_33 s_1400016d0_33
#define s_1412026b0_0 s_1400016d0_33
#define s_1412026b0_1 s_1400016d0_33
#define s_141202760_1 s_1400016d0_33
#define s_141202150_1 s_140006c10_32
#define s_141202150_34 s_1408dbc70_35
#define s_141202150_35 s_140006c10_32
#define s_141202150_36 s_140082c10_34
#define s_141202150_39 s_1400019e0_34
#define s_141202150_40 s_140068c00_35
#define s_141202150_41 s_140001440_32
#define s_141202150_42 s_14000cce0_35
#define s_1412026b0_32 s_1403497a0_50
#define s_1412026b0_33 s_14003a110_32
#define s_141202760_0 s_140001440_32
#define s_141202760_32 s_140423560_37
#define s_141202760_33 s_140001440_34
#define s_141202760_34 s_140001440_32
#define s_140493a30_0 s_1400016d0_33

struct s_141202150_32 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[136];
    uint32_t f0x208_32;
    uint8_t f0x20c_8;
    uint8_t _pad_0x20d[8];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202150_32) == 534, "");
struct s_141202150_38 {
    uint8_t _pad_0x0[52224];
    uint32_t f0xcc00_32;
    uint8_t _pad_0xcc04[136];
    uint8_t f0xcc8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202150_38) == 52365, "");
struct s_141202760_35 {
    uint8_t _pad_0x0[2728];
    uint32_t f0xaa8_32;
    uint8_t _pad_0xaac[44];
    uint32_t f0xad8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202760_35) == 2780, "");
#define s_141202150_37 class_146399310
#define s_141202150_0 class_14651f600

struct s_1400016d0_33;
#define s_141202150_0 class_14651f600
struct class_14651f600;
struct s_140006c10_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;

int32_t sub_141202150(struct s_141202150_0 *a1, struct s_141202150_1 *a2);
int32_t sub_1412026b0(struct s_1412026b0_0 *a1, struct s_1412026b0_1 *a2);
int8_t sub_141202740(struct s_140493a30_0 *a1, uint32_t a2);
int8_t sub_141202760(struct s_141202760_0 *a1, struct s_141202760_1 *a2);

#ifdef __cplusplus
}
#endif
