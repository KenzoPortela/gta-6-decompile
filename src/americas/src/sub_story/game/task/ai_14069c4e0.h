#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#define s_14069c4e0_32 s_1401338a0_32
#define s_14069c560_32 s_14025d7f0_35
#define s_14069c650_32 s_1401338a0_32
#define s_14069c6d0_0 s_1404f4ef0_55

#define FD_SLOTS_class_1464725d0 FD_SLOTS_class_146472510
struct class_1464725d0_vtbl { FD_SLOTS_class_1464725d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464725d0_vtbl) == 56, "");
#define FD_SLOTS_class_1466af610 FD_SLOTS_class_1466c1a00
struct class_1466af610_vtbl { FD_SLOTS_class_1466af610 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466af610_vtbl) == 1128, "");
#define FD_FIELDS_class_1464725d0 FD_FIELDS_class_146472510 \
    uint8_t _pad_0x2f[1]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64; \
    uint64_t f0x48_64;
struct class_1464725d0 { union { struct class_1464725d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464725d0 
#ifdef __cplusplus
struct class_1464725d0 * deleting_dtor(uint32_t a2); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464725d0) == 80, "");
#define FD_FIELDS_class_1466af610 FD_FIELDS_class_1466c1a00
struct class_1466af610 { union { struct class_1466af610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466af610 
#ifdef __cplusplus
int32_t vf20(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_1466af610 * ctor(struct s_140fdecc0_1 *a2, uint32_t a3); struct class_1466af610 * ctor_2(struct class_1466af610 *a2); struct class_1466af610 * deleting_dtor(uint32_t a2); struct class_1466af610 * vf4(); uint64_t vf134(); uint64_t vf135(); void vf138(); void vf140(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466af610) == 2936, "");
struct s_14069c560_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069c560_0) == 21, "");
#define s_14069c5d0_0 class_1466af610

struct class_1464725d0;
struct class_1466af610;
struct class_1466be710;
struct class_1466c1a00;
struct s_14069c560_0;
struct s_1404f4ef0_55;

extern uint64_t g_14a4b9c48;

void sub_14069c560(struct s_14069c560_0 *a1);
uint64_t sub_14069c5d0(struct class_1466c1a00 *a1, uint64_t a2);
uint128_t sub_14069c630(void *a1);
uint64_t sub_14069c650(void);
void sub_14069c6c0(struct s_14069c6d0_0 *a1);
void sub_14069c6d0(struct s_14069c6d0_0 *a1);

#ifdef __cplusplus
}
#endif
