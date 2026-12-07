#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_1409f0200_2 s_1400016d0_33
#define s_1409f0320_0 s_1400016d0_33
#define s_1409f03f0_0 s_1400016d0_33
#define s_1409f04a0_0 s_1400016d0_33
#define s_1409f04a0_1 s_1400016d0_33
#define s_1409f0200_32 s_140004330_32
#define s_1409f0200_33 s_140003340_34
#define s_1409f04a0_32 s_14025d7f0_35
#define s_1409f04a0_33 s_1402eee60_35

#define FD_SLOTS_class_1466b34f0 FD_SLOTS_class_1466c1a00
struct class_1466b34f0_vtbl { FD_SLOTS_class_1466b34f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466b34f0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466b34f0 FD_FIELDS_class_1466c1a00
struct class_1466b34f0 { union { struct class_1466b34f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466b34f0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); struct class_1466b34f0 * ctor(uint32_t a2); struct class_1466b34f0 * ctor_2(uint32_t a2, uint8_t a3); struct class_1466b34f0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466b34f0) == 2936, "");
struct s_1409f0460_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[216];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f0460_0) == 236, "");
struct s_1409f04a0_34 {
    uint8_t _pad_0x0[114];
    uint8_t f0x72_8;
    uint8_t _pad_0x73[137];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f04a0_34) == 256, "");
#define s_1409f0200_0 class_146377ed0

#define s_1409f0200_0 class_146377ed0
struct class_146377ed0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1409f0460_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1409f0200(struct s_1409f0200_0 *a1, struct s_1409f03f0_0 *a2, struct s_1409f0200_2 *a3, uint64_t a4);
int8_t sub_1409f0320(struct s_1409f0320_0 *a1);
void *sub_1409f0380(uint32_t a1);
void sub_1409f03f0(struct s_1409f03f0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1409f0460(struct s_1409f0460_0 *a1, uint32_t a2);
void sub_1409f04a0(struct s_1409f04a0_0 *a1, struct s_1409f04a0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
