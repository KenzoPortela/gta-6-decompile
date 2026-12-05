#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d61170_0 s_1400016d0_33
#define s_140d61400_0 s_1400016d0_33
#define s_140d61170_33 s_140280e60_34
#define s_140d61170_32 s_140500370_32
#define s_140d613d0_16 s_1400ca9a0_35
#define s_140d613d0_32 s_1400ca9a0_35
#define s_140d61400_33 s_140088aa0_34
#define s_140d61440_32 s_14003d350_38
#define s_140b74770_0 s_1400016d0_33
#define s_140e77800_0 s_140003c30_33

struct s_140d61400_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61400_32) == 2352, "");
struct s_140d61440_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61440_0) == 16, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400ca9a0_35;
struct s_1400016d0_33;
struct s_140d61440_0;
struct s_140003c30_33;

extern v128_t g_14999e7e0;

int8_t sub_140d61170(struct s_140d61170_0 *a1, float a2, struct s_140e77800_0 *a3);
void sub_140d61370(void *a1, struct s_140d61400_0 *a2);
struct s_140d613d0_16 *sub_140d613d0(struct s_140d61400_0 *a1);
void *sub_140d61400(struct s_140d61400_0 *a1);
int8_t sub_140d61440(struct s_140d61440_0 *a1, void *a2, struct s_140e77800_0 *a3, struct s_140b74770_0 *a4);

#ifdef __cplusplus
}
#endif
