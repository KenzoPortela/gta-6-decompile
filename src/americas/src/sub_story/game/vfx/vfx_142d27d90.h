#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#define s_142d282b0_1 s_14025cfe0_0
#define s_142d27d90_32 s_140082520_32
#define s_142d27d90_33 s_1400df830_33
#define s_142d27d90_34 s_140001440_34
#define s_142d27ed0_32 s_140001440_34
#define s_142d27ed0_33 s_14003d350_38
#define s_142d27ed0_34 s_1400019e0_34
#define s_142d27ed0_35 s_140001440_34
#define s_142d282b0_3 s_1414f31a0_36
#define s_142d282b0_32 s_1415054d0_32
#define s_142d282b0_33 s_14003b350_33
#define s_142d282b0_34 s_140001440_34
#define s_142d285a0_32 s_14003b350_33
#define s_142d285a0_33 s_140002320_36
#define s_142d286c0_32 s_140001440_34
#define s_14096b6e0_0 s_1400ff690_0

#define FD_SLOTS_class_146371240 FD_SLOTS_class_1463711e0
struct class_146371240_vtbl { FD_SLOTS_class_146371240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371240_vtbl) == 24, "");
#define FD_FIELDS_class_146371240 FD_FIELDS_class_1463711e0 \
    uint8_t _pad_0x3a4[28]; \
    uint32_t f0x3c0_32; \
    uint8_t _pad_0x3c4[20]; \
    uint32_t f0x3d8_32; \
    uint8_t _pad_0x3dc[32]; \
    uint32_t f0x3fc_32;
struct class_146371240 { union { struct class_146371240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371240 
#ifdef __cplusplus
struct class_14636cb60 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371240) == 1024, "");

struct class_14636cb60;
struct class_146371240;
struct s_1400ff690_0;
struct s_1416fc720_0;
struct s_14025cfe0_0;
struct s_1414f31a0_36;

extern const uint8_t g_146371240[];

void *sub_142d287b0(void *a1);

#ifdef __cplusplus
}
#endif
