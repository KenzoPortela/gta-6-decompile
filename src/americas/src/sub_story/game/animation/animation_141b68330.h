#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"
#define s_141b68330_3 s_1400016d0_33
#define s_141b68570_0 s_1400016d0_33
#define s_141b68330_0 s_14011d5f0_32
#define s_141b68330_1 s_140005030_32
#define s_141b68330_32 s_1400019e0_34
#define s_141b68330_33 s_1400019e0_34
#define s_141b68330_34 s_1400ce820_33
#define s_141b68570_32 s_1400019e0_34
#define s_140872830_2 s_1400016d0_33
#define s_140872830_3 s_1400016d0_33

#define FD_SLOTS_class_146531d60 FD_SLOTS_class_146212a90
struct class_146531d60_vtbl { FD_SLOTS_class_146531d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146531d60_vtbl) == 1152, "");
#define FD_FIELDS_class_146531d60 FD_FIELDS_class_146212a90
struct class_146531d60 { union { struct class_146531d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146531d60 
#ifdef __cplusplus
int32_t vf86(struct class_1462e6510 *a2); struct class_146531d60 * vf140(); uint64_t vf50(uint64_t a2, struct s_141188200_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146531d60) == 1640, "");

struct class_14626f710;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14011d5f0_32;
struct s_140005030_32;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_146531d60[];

void sub_141b68330(struct s_141b68330_0 *a1, struct s_141b68330_1 *a2, struct s_140872830_2 *a3, struct s_141b68330_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void sub_141b68570(struct s_141b68570_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
