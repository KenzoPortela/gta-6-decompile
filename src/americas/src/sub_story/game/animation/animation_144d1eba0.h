#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#define s_144d1ed60_32 s_1402bc1e0_32
#define s_144d1ecb0_32 s_1418fc500_43
#define s_144d1ecb0_35 s_1400b2080_37
#define s_144d1ee30_1 s_1400720b0_37
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_146729e00 FD_SLOTS_class_14663e320
struct class_146729e00_vtbl { FD_SLOTS_class_146729e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146729e00_vtbl) == 200, "");
#define FD_SLOTS_class_146729f30 FD_SLOTS_class_1467282b0
struct class_146729f30_vtbl { FD_SLOTS_class_146729f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146729f30_vtbl) == 128, "");
#define FD_FIELDS_class_146729e00 FD_FIELDS_class_14663e320
struct class_146729e00 { union { struct class_146729e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146729e00 
#ifdef __cplusplus
struct class_146729e00 * ctor(struct class_14663e220 *a2); struct class_146729e00 * vf2(uint32_t a2); void vf11(uint32_t a2, struct s_144d1ecb0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146729e00) == 184, "");
#define FD_FIELDS_class_146729f30 FD_FIELDS_class_1467282b0
struct class_146729f30 { union { struct class_146729f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146729f30 
#ifdef __cplusplus
struct class_146729f30 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146729f30) == 248, "");
struct s_144d1ecb0_2 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1ecb0_2) == 56, "");
struct s_144d1ecb0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1ecb0_33) == 160, "");
struct s_144d1ecb0_34 {
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1ecb0_34) == 656, "");
#define s_144d1ed60_2 class_14663e220
#define s_144d1ebd0_32 class_14663e700

struct class_1467288e0;
struct class_146729e00;
struct class_146729f30;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_144d1ecb0_2;
#define s_144d1ed60_2 class_14663e220
struct class_14663e220;
struct s_1400720b0_37;
struct s_14041fc70_0;

extern const uint8_t g_146729e00[];
extern const uint8_t g_146729f30[];
extern const uint8_t g_146733f58[];

uint64_t class_146729f30__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d1ed60_2 *a3);
void *sub_144d1ee30(void *a1, struct s_144d1ee30_1 *a2);

#ifdef __cplusplus
}
#endif
