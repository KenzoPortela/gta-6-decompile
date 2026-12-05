#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be3950_32 s_1400016d0_33
#define s_140be39b0_32 s_1400016d0_33
#define s_140be3b30_32 s_1400016d0_33
#define s_140be3cb0_33 s_1400016d0_33
#define s_140be3950_0 s_14074f330_0
#define s_140be39b0_0 s_14074f330_0
#define s_140be3b30_0 s_14074f330_0
#define s_140be3cb0_0 s_14074f330_0
#define s_140be39b0_34 s_1400b3140_34
#define s_140be3b30_34 s_140052c00_37
#define s_140be3b30_35 s_140003a10_33
#define s_140be3cb0_32 s_14006aff0_33
#define s_140be3cb0_34 s_14003eee0_32

struct s_140be39b0_33 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be39b0_33) == 4272, "");
struct s_140be3b30_33 {
    uint8_t _pad_0x0[9848];
    uint64_t f0x2678_64;
    uint64_t f0x2680_64;
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be3b30_33) == 9872, "");

struct s_14074f330_0;
struct s_14074f330_0;
struct s_14074f330_0;
struct s_14074f330_0;

extern uint8_t g_1499aaa31;

void sub_140be3920(struct s_140be3950_0 *a1);
void sub_140be3950(struct s_140be3950_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_140be39b0(struct s_140be39b0_0 *a1, uint64_t a2, uint64_t a3);
void sub_140be3b30(struct s_140be3b30_0 *a1);
uint64_t sub_140be3cb0(struct s_140be3cb0_0 *a1);

#ifdef __cplusplus
}
#endif
