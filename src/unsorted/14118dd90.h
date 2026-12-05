#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14118de80_2 s_1400016d0_33
#define s_14118df40_0 s_14098c490_0
#define s_14118e2b0_0 s_14098c490_0
#define s_14118dd90_1 s_140430870_37
#define s_14118e2b0_2 s_140014c20_0
#define s_14118e2b0_32 s_14001b020_1
#define s_1433ac330_0 s_140005030_32

struct s_14118df40_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[384];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118df40_2) == 400, "");
#define s_14118de80_32 class_1463e5de0
#define s_14118dd90_0 class_14651ead0

struct s_140fe8510_1;
#define s_14118dd90_0 class_14651ead0
struct class_14651ead0;
struct s_140430870_37;
struct s_1400016d0_33;
struct s_14098c490_0;
struct s_14118df40_2;
struct s_14098c490_0;
struct s_140014c20_0;
struct s_140005030_32;

int8_t sub_14118dd90(struct s_14118dd90_0 *a1, struct s_14118dd90_1 *a2, uint8_t a3, uint8_t a4);
void sub_14118de10(struct s_14118de80_2 *a1);
int32_t sub_14118de80(struct s_1433ac330_0 *a1, void *a2, struct s_14118de80_2 *a3);
void sub_14118df40(struct s_14118df40_0 *a1, struct s_140fe8510_1 *a2, struct s_14118df40_2 *a3, uint8_t a4);
void sub_14118e2b0(struct s_14118e2b0_0 *a1, void *a2, struct s_14118e2b0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
