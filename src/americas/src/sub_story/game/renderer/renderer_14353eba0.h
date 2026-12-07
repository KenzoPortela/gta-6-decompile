#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14353f1c0_0 s_1400016d0_33
#define s_14353f220_0 s_1405b0910_0
#define s_14353eba0_32 s_140001440_34
#define s_14353eba0_35 s_140001440_34
#define s_14353ed30_32 s_140001550_32
#define s_14353ed30_34 s_1401aded0_32
#define s_14353ed30_35 s_1400019e0_34
#define s_14353ed30_36 s_140003a10_33
#define s_14353ed30_37 s_140003a10_33
#define s_14353ed30_38 s_140003a10_33
#define s_14353ed30_39 s_140003a10_33
#define s_14353ed30_40 s_140003a10_33
#define s_14353ed30_41 s_140003a10_33
#define s_14353f000_0 s_1400554e0_0
#define s_14353f000_32 s_140001550_32
#define s_14353f000_33 s_140001440_34
#define s_14353f000_34 s_140198c50_32
#define s_14353f000_35 s_140003a10_33
#define s_14353f000_36 s_140003a10_33
#define s_14353f000_37 s_140003a10_33
#define s_14353f000_38 s_140003a10_33
#define s_14353f000_39 s_140003a10_33
#define s_14353f000_40 s_140003a10_33
#define s_14353f260_1 s_14353eba0_1
#define s_14353f260_32 s_140001440_34
#define s_14353f260_35 s_140001440_34

struct s_14353eba0_1 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[94];
    uint8_t f0xe6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14353eba0_1) == 231, "");
#define s_14353eba0_34 class_146303640
#define s_14353eba0_37 class_146303640
#define s_14353ed30_33 class_146303640
#define s_14353f260_34 class_146303640
#define s_14353f260_37 class_146303640
#define s_14353eba0_33 class_146528800
#define s_14353eba0_36 class_146528800
#define s_14353ed30_2 class_146528800
#define s_14353f260_33 class_146528800
#define s_14353f260_36 class_146528800

struct s_14353eba0_1;
#define s_14353ed30_2 class_146528800
struct class_146528800;
struct s_1400554e0_0;
struct s_1400016d0_33;
struct s_1405b0910_0;
struct s_14353eba0_1;

void sub_14353eba0(void *a1, struct s_14353eba0_1 *a2);
void sub_14353ed30(void *a1, void *a2, struct s_14353ed30_2 *a3);
void sub_14353f000(struct s_14353f000_0 *a1);
int8_t sub_14353f1c0(struct s_14353f1c0_0 *a1);
int32_t sub_14353f220(struct s_14353f220_0 *a1, uint32_t a2);
void sub_14353f260(void *a1, struct s_14353f260_1 *a2);

#ifdef __cplusplus
}
#endif
