#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_14110eec0_32 s_1400016d0_33
#define s_14110eec0_34 s_1400016d0_33
#define s_14110eec0_35 s_1400016d0_33
#define s_14110f350_1 s_1400016d0_33
#define s_14110f410_1 s_1400016d0_33
#define s_14110eec0_33 s_140001440_34
#define s_14110f210_32 s_140002320_36
#define s_14110f2c0_32 s_1401338a0_32
#define s_14110f410_32 s_1400778c0_32
#define s_14110f530_32 s_1400019e0_34
#define s_141771eb0_1 s_1400016d0_33

#define FD_SLOTS_class_1466a6a90 FD_SLOTS_class_1466c1a00
struct class_1466a6a90_vtbl { FD_SLOTS_class_1466a6a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a6a90_vtbl) == 1128, "");
#define FD_FIELDS_class_1466a6a90 FD_FIELDS_class_1466c1a00
struct class_1466a6a90 { union { struct class_1466a6a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a6a90 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_1466a6a90 * ctor(struct s_140fdecc0_1 *a2, uint8_t a3); struct class_1466a6a90 * ctor_2(struct s_140fdecc0_1 *a2, struct s_1435ee770_1 *a3, uint8_t a4); struct class_1466a6a90 * deleting_dtor(uint32_t a2); struct class_1466a6a90 * vf4(); void vf138();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a6a90) == 2936, "");
struct s_14110eec0_36 {
    uint8_t _pad_0x0[1500];
    uint8_t f0x5dc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110eec0_36) == 1501, "");
struct s_14110f180_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2105];
    uint8_t f0x90d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f180_32) == 2318, "");
struct s_14110f350_32 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34504];
    uint32_t f0xb224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f350_32) == 45608, "");
#define s_14110f0c0_0 class_1463ca1c0
#define s_14110f350_0 class_1463ca1c0
#define s_14110f120_0 class_1466a6a90
#define s_14110f180_0 class_1466a6a90
#define s_14110f410_0 class_1466a6a90

struct class_1466a6a90;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_147c73a40;

void sub_14110f0c0(struct class_1466a6a90 *a1);
void sub_14110f120(struct class_1466a6a90 *a1, struct s_141771eb0_1 *a2);
void sub_14110f180(struct class_1466a6a90 *a1, void *a2);
int8_t sub_14110f210(uint32_t a1, uint8_t a2, void *a3);
void *sub_14110f2c0(uint64_t a1);
void sub_14110f350(struct class_1466a6a90 *a1, struct s_14110f350_1 *a2);
void sub_14110f410(struct class_1466a6a90 *a1, struct s_14110f410_1 *a2);
int32_t sub_14110f530(void *a1);
int8_t sub_14110f730(struct class_1466a6a90 *a1, void *a2);

#ifdef __cplusplus
}
#endif
