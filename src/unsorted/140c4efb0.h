#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c4efb0_1 s_1400016d0_33
#define s_140c4f3d0_36 s_14011c6a0_32
#define s_140c4f3d0_0 s_140996990_0
#define s_140c4fe70_0 s_140996990_0
#define s_140c4efb0_32 s_140373390_0
#define s_140c4efb0_33 s_14007cb10_32
#define s_140c4f120_0 s_14000c2f0_32
#define s_140c4f190_32 s_140359540_37
#define s_140c4f250_32 s_140006c10_32
#define s_140c4f3d0_2 s_140594db0_1
#define s_140c4f3d0_32 s_14000b5b0_33
#define s_140c4f3d0_33 s_140001440_34
#define s_140c4f3d0_34 s_140002320_36
#define s_140c4f3d0_35 s_140001440_34
#define s_14062e730_0 s_1400016d0_33
#define s_14062e820_0 s_140001440_32
#define s_1408b0940_1 s_1400016d0_33

struct s_140c4efb0_0 {
    uint8_t _pad_0x0[808];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[76];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4efb0_0) == 892, "");
#define s_140c4f250_33 class_146628a10
#define s_140c4f3d0_37 class_146628a10
#define s_140c4f3d0_38 class_146628a10

struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_140c4efb0_0;
struct s_1400016d0_33;
struct s_14000c2f0_32;
struct s_140996990_0;
struct s_140594db0_1;
struct s_140996990_0;

extern uint8_t g_1477b1088[];

int8_t sub_140c4efb0(struct s_140c4efb0_0 *a1, struct s_140c4efb0_1 *a2);
void sub_140c4f120(struct s_140c4f120_0 *a1);
int32_t sub_140c4f190(void *a1, uint32_t a2);
void sub_140c4f250(void *a1, struct s_14062e730_0 *a2);
uint64_t sub_140c4f3d0(struct s_140c4f3d0_0 *a1, void *a2, struct s_140c4f3d0_2 *a3);
int32_t sub_140c4fe70(struct s_140c4fe70_0 *a1, void *a2);
uint64_t sub_140c4ff20(void *a1, struct s_14062e820_0 *a2, struct s_1408b0940_1 *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
