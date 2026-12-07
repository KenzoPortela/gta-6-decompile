#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1426fbcf0.h"
#define s_141ba5500_0 s_1400016d0_33
#define s_141ba5500_32 s_140002320_36
#define s_141ba5500_33 s_1401987c0_32
#define s_141ba5500_34 s_140001440_34
#define s_141ba5500_35 s_1400ca9a0_35
#define s_141ba5500_36 s_140001440_34
#define s_141ba5500_37 s_1400019e0_34
#define s_141ba5500_38 s_1400019e0_34
#define s_141ba5500_39 s_1400019e0_34

#define FD_SLOTS_class_1462324e0 FD_SLOTS_class_1462c2d50
struct class_1462324e0_vtbl { FD_SLOTS_class_1462324e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462324e0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462324e0 FD_FIELDS_class_1462c2d50
struct class_1462324e0 { union { struct class_1462324e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462324e0 
#ifdef __cplusplus
struct class_1462324e0 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4, uint64_t a5, uint32_t a6); struct class_1462324e0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462324e0) == 1640, "");

struct s_1400016d0_33;

void sub_141ba5500(struct s_141ba5500_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
