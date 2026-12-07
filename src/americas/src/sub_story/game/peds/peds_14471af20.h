#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_14471b210_32 s_1400016d0_33
#define s_14471b4f0_32 s_1400016d0_33
#define s_14471ba90_33 s_1400016d0_33
#define s_14471bcc0_32 s_1400016d0_33
#define s_14471be80_34 s_1400016d0_33
#define s_14471c3a0_32 s_1400016d0_33
#define s_14471c5b0_33 s_1400016d0_33
#define s_14471c950_32 s_1400016d0_33
#define s_14471b000_33 s_140002320_36
#define s_14471b280_32 s_140001440_34
#define s_14471b370_32 s_140002320_36
#define s_14471b4f0_33 s_140001440_34
#define s_14471b780_32 s_140001440_34
#define s_14471b940_32 s_140001440_34
#define s_14471b940_33 s_1400019e0_34
#define s_14471ba90_32 s_140002320_36
#define s_14471ba90_34 s_140013a90_34
#define s_14471bba0_32 s_14004cb50_0
#define s_14471bba0_33 s_140002320_36
#define s_14471bba0_34 s_140001440_32
#define s_14471bba0_35 s_140013a90_34
#define s_14471bcc0_33 s_140002320_36
#define s_14471bcc0_34 s_140013a90_34
#define s_14471bcc0_35 s_1400019e0_34
#define s_14471be00_32 s_140001440_34
#define s_14471be80_32 s_140001550_32
#define s_14471be80_33 s_140001440_34
#define s_14471be80_35 s_140003a10_33
#define s_14471be80_37 s_1400019e0_34
#define s_14471be80_38 s_140001440_34
#define s_14471c170_0 s_140005030_32
#define s_14471c170_32 s_140002320_36
#define s_14471c170_33 s_140001440_34
#define s_14471c170_34 s_14012e0f0_35
#define s_14471c170_35 s_140001440_32
#define s_14471c170_36 s_140082570_33
#define s_14471c170_37 s_1438cf4c0_36
#define s_14471c3a0_33 s_140566190_32
#define s_14471c510_32 s_140001440_34
#define s_14471c510_33 s_14025d7f0_35
#define s_14471c510_34 s_142cb78b0_34
#define s_14471c5b0_32 s_140001440_34
#define s_14471c6d0_32 s_140001440_34
#define s_14471c6d0_33 s_1402720a0_2
#define s_14471c6d0_34 s_140001440_34
#define s_14471cba0_32 s_1400019e0_34
#define s_14471cba0_33 s_140002320_36
#define s_14471ccb0_32 s_1400019e0_34
#define s_14471ccb0_33 s_140002320_36

#define FD_SLOTS_class_14666c3e0 FD_SLOTS_class_1463fa7c0
struct class_14666c3e0_vtbl { FD_SLOTS_class_14666c3e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666c3e0_vtbl) == 1056, "");
#define FD_FIELDS_class_14666c3e0 FD_FIELDS_class_1463fa7c0
struct class_14666c3e0 { union { struct class_14666c3e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666c3e0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_14666c3e0 * ctor(); struct class_14666c3e0 * vf4(); void vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666c3e0) == 2936, "");
struct s_14471be80_36 {
    uint8_t _pad_0x0[4768];
    uint32_t f0x12a0_32;
    uint8_t _pad_0x12a4[20];
    uint32_t f0x12b8_32;
    uint8_t _pad_0x12bc[100];
    uint64_t f0x1320_64;
    uint64_t f0x1328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14471be80_36) == 4912, "");
#define s_14471b370_0 class_1463ca1c0
#define s_14471b4f0_0 class_1463ca1c0
#define s_14471b6a0_0 class_1463ca1c0
#define s_14471b780_0 class_1463ca1c0
#define s_14471bba0_0 class_1463ca1c0
#define s_14471c3a0_0 class_1463ca1c0
#define s_14471c5b0_0 class_1463ca1c0
#define s_14471c6d0_0 class_1463ca1c0
#define s_14471b000_32 class_146628a10
#define s_14471b6a0_32 class_146628a10
#define s_14471b280_0 class_14666c3e0
#define s_14471b4c0_0 class_14666c3e0
#define s_14471b940_0 class_14666c3e0
#define s_14471ba90_0 class_14666c3e0
#define s_14471bcc0_0 class_14666c3e0
#define s_14471be80_0 class_14666c3e0
#define s_14471c950_0 class_14666c3e0
#define s_14471cba0_0 class_14666c3e0
#define s_14471ccb0_0 class_14666c3e0

struct class_14666c3e0;
struct s_140005030_32;
#define s_14471cba0_0 class_14666c3e0
struct class_14666c3e0;
#define s_14471ccb0_0 class_14666c3e0
struct class_14666c3e0;

extern const uint8_t g_14666c3e0[];

void sub_14471b250(uint32_t a1);
int8_t sub_14471b280(struct class_14666c3e0 *a1);
int32_t sub_14471b370(struct class_14666c3e0 *a1);
void sub_14471b4c0(struct class_14666c3e0 *a1);
void sub_14471b4f0(struct class_14666c3e0 *a1);
void sub_14471b6a0(struct class_14666c3e0 *a1);
void sub_14471b780(struct class_14666c3e0 *a1);
void sub_14471b940(struct class_14666c3e0 *a1);
void sub_14471ba90(struct class_14666c3e0 *a1);
void sub_14471bba0(struct class_14666c3e0 *a1);
void sub_14471bcc0(struct class_14666c3e0 *a1);
void sub_14471be00(void *a1);
void sub_14471be80(struct class_14666c3e0 *a1);
void sub_14471c170(struct s_14471c170_0 *a1);
void sub_14471c3a0(struct class_14666c3e0 *a1, uint8_t a2);
int8_t sub_14471c510(uint32_t a1);
void sub_14471c5b0(struct class_14666c3e0 *a1);
void sub_14471c6d0(struct class_14666c3e0 *a1);
void sub_14471c950(struct class_14666c3e0 *a1);
struct s_14471cba0_0 *sub_14471cba0(struct s_14471cba0_0 *a1, uint64_t a2, void *a3);
struct s_14471ccb0_0 *sub_14471ccb0(struct s_14471ccb0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
