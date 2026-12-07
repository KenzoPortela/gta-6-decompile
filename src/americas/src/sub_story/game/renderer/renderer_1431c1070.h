#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abce0.h"
#define s_1431c1130_2 s_140001440_32
#define s_1431c1130_3 s_1402018a0_1
#define s_1431c1130_33 s_140007210_32
#define s_1431c1130_34 s_140014c20_0
#define s_1431c11c0_32 s_1400189b0_35

#define FD_SLOTS_class_1463d6370 FD_SLOTS_class_1463d60a0
struct class_1463d6370_vtbl { FD_SLOTS_class_1463d6370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6370_vtbl) == 32, "");
#define FD_FIELDS_class_1463d6370 FD_FIELDS_class_1463d60a0 \
    uint64_t f0x28_64;
struct class_1463d6370 { union { struct class_1463d6370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6370 
#ifdef __cplusplus
struct class_1463d6370 * ctor(struct class_1463d62b0 *a2, struct s_140001440_32 *a3, struct s_1402018a0_1 *a4, uint64_t a5); struct class_1463d6370 * vf0(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6370) == 48, "");
struct s_1431c1130_32 {
    uint8_t _pad_0x0[7608];
    uint64_t f0x1db8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c1130_32) == 7616, "");
#define s_1431c1070_32 class_146628a10
#define s_1431c11c0_33 class_146628a10

struct class_1463d62b0;
struct class_1463d6370;
struct s_140001440_32;
struct s_1402018a0_1;

extern const uint8_t g_1463d6370[];


#ifdef __cplusplus
}
#endif
