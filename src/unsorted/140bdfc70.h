#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bdfc70_32 s_1400016d0_33
#define s_140bdfe20_0 s_140068600_0
#define s_140bdff70_0 s_140068600_0
#define s_140be0260_0 s_140068600_0
#define s_140be0310_0 s_140068600_0
#define s_140be0260_32 s_1409eb150_33
#define s_140bdff70_1 s_140005030_32
#define s_140be0310_1 s_140008a30_3
#define s_145268800_0 s_1400016d0_33

struct s_140bdfc70_0 {
    uint8_t _pad_0x0[172032];
    uint32_t f0x2a000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdfc70_0) == 172036, "");
#define s_140be0260_1 class_146661740

struct s_140bdfc70_0;
struct s_140068600_0;
struct s_140068600_0;
struct s_140005030_32;
struct s_140068600_0;
#define s_140be0260_1 class_146661740
struct class_146661740;
struct s_140068600_0;
struct s_140008a30_3;
struct s_1400016d0_33;

extern uint32_t g_147c32290;
extern uint32_t g_147c32294;
extern uint32_t g_147c32298;

void sub_140bdfc70(struct s_140bdfc70_0 *a1);
int32_t sub_140bdfe00(void *a1, void *a2, uint8_t a3);
int8_t sub_140bdfe20(struct s_140bdfe20_0 *a1, void *a2);
uint64_t sub_140bdfe80(struct s_145268800_0 *a1, void *a2, void *a3);
void sub_140bdff70(struct s_140bdff70_0 *a1, struct s_140bdff70_1 *a2);
int8_t sub_140be00b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_140be0260(struct s_140be0260_0 *a1, struct s_140be0260_1 *a2, uint8_t a3);
uint64_t sub_140be0310(struct s_140be0310_0 *a1, struct s_140be0310_1 *a2, int32_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
