#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_140da3300_32 s_1400016d0_33
#define s_140da3900_1 s_1400016d0_33
#define s_140da39a0_0 s_14002fc40_0
#define s_140da3720_37 s_14047fa70_0
#define s_140da3720_38 s_14048a690_36
#define s_140da3720_39 s_14048a690_40
#define s_140da3570_32 s_14003d350_38
#define s_140da35a0_32 s_140001440_34
#define s_140da3630_1 s_1405a6a00_1
#define s_140da3650_32 s_140002320_36
#define s_140da3650_33 s_140002320_36
#define s_140da3720_32 s_140005030_32
#define s_140da3720_34 s_140003730_35
#define s_140da3720_35 s_140001440_34
#define s_140da3720_36 s_140c31bb0_33
#define s_140da38c0_0 s_140005030_32
#define s_140da3960_0 s_140da38c0_0
#define s_140da39a0_32 s_140563c00_34

#define FD_SLOTS_class_1466596e0 FD_SLOTS_class_1465304f0
struct class_1466596e0_vtbl { FD_SLOTS_class_1466596e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466596e0_vtbl) == 24, "");
#define FD_FIELDS_class_1466596e0 FD_FIELDS_class_1465304f0
struct class_1466596e0 { union { struct class_1466596e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466596e0 
#ifdef __cplusplus
int32_t vf1(struct class_14626b050 *a2); struct class_1466596e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466596e0) == 2680, "");
struct s_140da3720_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da3720_33) == 144, "");
#define s_140da3300_1 class_14626b050
#define s_140da3900_2 class_14626b050
#define s_140da3720_0 class_1466596e0

struct class_1462a87e0;
struct class_1462a8ca0;
struct class_1466596e0;
struct class_1467149b0;
#define s_140da3300_1 class_14626b050
struct class_14626b050;
struct s_1405a6a00_1;
struct s_140005030_32;
struct s_1400016d0_33;
#define s_140da3900_2 class_14626b050
struct class_14626b050;
struct s_140005030_32;
struct s_14002fc40_0;

extern uint32_t g_1492dd228;
extern uint32_t g_1492dd22c;
extern uint32_t g_1492dd230;
extern uint32_t g_1492dd234;
extern uint32_t g_1492dd238;

uint64_t sub_140da3560(struct class_1467149b0 *a1);
void *class_1462a87e0__vf57(struct class_1462a87e0 *self);
void sub_140da3630(struct class_1466596e0 *a1, struct s_140da3630_1 *a2);
int16_t sub_140da3720(struct class_1466596e0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
uint64_t sub_140da38b0(struct s_140da38c0_0 *a1, uint32_t a2);
void *sub_140da38c0(struct s_140da38c0_0 *a1, uint32_t a2);
void sub_140da3900(struct class_1466596e0 *a1, struct s_140da3900_1 *a2, struct s_140da3900_2 *a3);
void sub_140da3960(struct s_140da3960_0 *a1, uint64_t a2);
void sub_140da39a0(struct s_140da39a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
