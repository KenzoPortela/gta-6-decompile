#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_142707d00.h"
#define s_1456e4080_35 s_1400016d0_33
#define s_1456e3a80_0 s_1400ea470_0
#define s_1456e3f90_0 s_1400ea470_0
#define s_1456e4080_34 s_1402ee3f0_37
#define s_1456e3e40_32 s_1405db500_36
#define s_1456e3c80_32 s_140001440_32
#define s_1456e3cd0_0 s_1456e3c80_32
#define s_1456e3cd0_1 s_140001440_32
#define s_1456e3d10_32 s_1400019e0_34
#define s_1456e4080_0 s_140051d40_34
#define s_1456e4080_33 s_140487030_32
#define s_1456e41a0_0 s_140001550_33
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_14624ea20 FD_SLOTS_class_1462d7160
struct class_14624ea20_vtbl { FD_SLOTS_class_14624ea20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14624ea20_vtbl) == 1128, "");
#define FD_FIELDS_class_14624ea20 FD_FIELDS_class_1462d7160
struct class_14624ea20 { union { struct class_14624ea20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14624ea20 
#ifdef __cplusplus
struct class_14624ea20 * ctor(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4); struct class_14624ea20 * ctor_2(struct s_140001830_35 *a2, uint64_t a3); struct class_14624ea20 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14624ea20) == 1640, "");
#define s_1456e4080_32 class_1462095a0

struct class_14624ea20;
struct s_1400016d0_33;
struct s_1400ea470_0;
struct s_140001440_32;
struct s_140001440_32;
struct s_1400ea470_0;
struct s_140051d40_34;
struct s_140001550_33;

extern const uint8_t g_14624ea20[];
extern const uint8_t g_14674dfac[];
extern uint64_t g_149e25f38;

void sub_1456e3a80(struct s_1456e3a80_0 *a1, int32_t a2, int32_t a3);
void sub_1456e3bc0(uint32_t a1, uint8_t a2);
void sub_1456e3bf0(uint32_t a1, uint32_t a2);
void sub_1456e3c30(uint32_t a1);
void sub_1456e3c50(uint32_t a1);
void sub_1456e3c80(struct s_1456e3cd0_1 *a1);
int32_t sub_1456e3cd0(struct s_1456e3cd0_0 *a1, struct s_1456e3cd0_1 *a2);
void sub_1456e3dc0(void *a1);
__regs_t sub_1456e3e40(uint32_t a1);
void sub_1456e3f90(struct s_1456e3f90_0 *a1);
void sub_1456e4080(struct s_1456e4080_0 *a1);
void sub_1456e41a0(struct s_1456e41a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
