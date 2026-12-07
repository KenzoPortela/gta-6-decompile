#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141cc1750.h"
#define s_14424ed00_0 s_140007f80_0
#define s_14424ed30_0 s_140007f80_0
#define s_14424ed30_33 s_140309be0_32
#define s_14424ed30_32 s_1407fe150_1
#define s_14424eda0_32 s_14003d350_38
#define s_14424ee10_1 s_140001440_32
#define s_14424ee10_33 s_14003eee0_32
#define s_14424ef90_33 s_14424ef90_32

#define FD_SLOTS_class_1465ba1a0 FD_SLOTS_class_1465bee30
struct class_1465ba1a0_vtbl { FD_SLOTS_class_1465ba1a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba1a0_vtbl) == 112, "");
#define FD_FIELDS_class_1465ba1a0 FD_FIELDS_class_1465bee30
struct class_1465ba1a0 { union { struct class_1465ba1a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba1a0 
#ifdef __cplusplus
struct class_1465ba1a0 * ctor(struct class_1466470e0 *a2); struct class_1465ba1a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba1a0) == 1640, "");
struct s_14424ee10_32 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14424ee10_32) == 28280, "");
struct s_14424ef90_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[448];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14424ef90_32) == 488, "");
#define s_14424eda0_0 class_1465bee30
#define s_14424ee10_0 class_1465bee30
#define s_14424ef90_0 class_1465bee30
#define s_14424ebd0_32 class_146628a10
#define s_14424f180_32 class_146628a10

struct class_1465ba1a0;
struct class_1465bee30;
struct s_140007f80_0;
struct s_140007f80_0;
struct s_140001440_32;

extern const uint8_t g_1465ba1a0[];

void sub_14424ed00(struct s_14424ed00_0 *a1);
void sub_14424ed30(struct s_14424ed30_0 *a1);
void sub_14424ee10(struct class_1465bee30 *a1, struct s_14424ee10_1 *a2);
void sub_14424ef90(struct class_1465bee30 *a1);

#ifdef __cplusplus
}
#endif
