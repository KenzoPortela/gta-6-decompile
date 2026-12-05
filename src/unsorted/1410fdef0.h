#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410fdef0_1 s_1400016d0_33
#define s_1410fe260_1 s_1400016d0_33
#define s_1410fdef0_32 s_140d60f20_34
#define s_1410fe260_32 s_140d60f20_34
#define s_1410fdef0_0 s_1410fdcb0_38
#define s_1410fe260_0 s_1410fdcb0_38
#define s_1410fdef0_33 s_1405bccf0_41
#define s_1410fdef0_34 s_140082c10_34
#define s_1410fdef0_35 s_1400d5340_47
#define s_1410fdef0_36 s_1400d5340_47
#define s_1410fdef0_37 s_140082520_32
#define s_1410fdef0_38 s_140001440_32
#define s_1410fdef0_39 s_1400d5340_47
#define s_1410fdef0_40 s_1405bb980_34
#define s_1410fdef0_41 s_1405fa330_35
#define s_1410fdef0_42 s_1400b34d0_34
#define s_1410fe260_33 s_1400d5340_47
#define s_1410fe260_34 s_140001440_34
#define s_1410fe260_35 s_1400d5340_47
#define s_1410fe260_36 s_140082520_32
#define s_1410fe260_37 s_14076dd40_38

struct s_1410fe260_38 {
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fe260_38) == 476, "");

struct s_1410fdcb0_38;
struct s_1400016d0_33;
struct s_1410fdcb0_38;
struct s_1400016d0_33;

int8_t sub_1410fdef0(struct s_1410fdef0_0 *a1, struct s_1410fdef0_1 *a2);
uint64_t sub_1410fe260(struct s_1410fe260_0 *a1, struct s_1410fe260_1 *a2);

#ifdef __cplusplus
}
#endif
