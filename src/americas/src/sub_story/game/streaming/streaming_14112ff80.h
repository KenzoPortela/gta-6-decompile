#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_14112ff80_32 s_1400027a0_34
#define s_14112ff80_33 s_140a3b8f0_37
#define s_14112ff80_34 s_140003340_34
#define s_14112ff80_35 s_140003340_34
#define s_14112ff80_36 s_140003340_34
#define s_1411303d0_0 s_140001440_32
#define s_141130420_0 s_140001440_32
#define s_141130470_32 s_1400019e0_34
#define s_141130500_32 s_1400019e0_34
#define s_144f01450_0 s_1402112f0_0

#define FD_SLOTS_class_14621fa20 FD_SLOTS_class_14620ae90
struct class_14621fa20_vtbl { FD_SLOTS_class_14621fa20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14621fa20_vtbl) == 1152, "");
#define FD_SLOTS_class_14621fea0 FD_SLOTS_class_14620ae90
struct class_14621fea0_vtbl { FD_SLOTS_class_14621fea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14621fea0_vtbl) == 1152, "");
#define FD_SLOTS_class_146220320 FD_SLOTS_class_14620ae90
struct class_146220320_vtbl { FD_SLOTS_class_146220320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146220320_vtbl) == 1152, "");
#define FD_FIELDS_class_14621fa20 FD_FIELDS_class_14620ae90
struct class_14621fa20 { union { struct class_14621fa20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14621fa20 
#ifdef __cplusplus
int32_t vf86(struct s_1400016d0_33 *a2); struct class_14621fa20 * ctor(void *a2); struct class_14621fa20 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14621fa20) == 1640, "");
#define FD_FIELDS_class_14621fea0 FD_FIELDS_class_14620ae90
struct class_14621fea0 { union { struct class_14621fea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14621fea0 
#ifdef __cplusplus
int32_t vf86(struct s_1400016d0_33 *a2); struct class_14621fea0 * ctor(void *a2, uint64_t a3); struct class_14621fea0 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14621fea0) == 1640, "");
#define FD_FIELDS_class_146220320 FD_FIELDS_class_14620ae90
struct class_146220320 { union { struct class_146220320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146220320 
#ifdef __cplusplus
int32_t vf86(struct s_1400016d0_33 *a2); struct class_146220320 * ctor(void *a2, uint64_t a3); struct class_146220320 * vf140(); void * vf59(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146220320) == 1640, "");
struct s_141130340_32 {
    uint8_t _pad_0x0[4904];
    uint32_t f0x1328_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141130340_32) == 4908, "");
#define s_14112ff80_0 class_14651f600

struct class_14621fa20;
struct class_14621fea0;
struct class_146220320;
#define s_14112ff80_0 class_14651f600
struct class_14651f600;
struct s_140001440_32;
struct s_140001440_32;
struct s_1402112f0_0;

extern const uint8_t g_14621fa20[];
extern const uint8_t g_14621fea0[];
extern const uint8_t g_146220320[];
extern v128_t g_149e39e40;

void sub_14112ff80(struct s_14112ff80_0 *a1);
int32_t sub_141130340(struct s_144f01450_0 *a1);
void sub_1411303d0(struct s_1411303d0_0 *a1, void *a2, void *a3);
void sub_141130420(struct s_141130420_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
