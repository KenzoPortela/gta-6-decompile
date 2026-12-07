#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#define s_142d28e50_1 s_14025cfe0_0
#define s_142d28b20_32 s_1400262f0_0
#define s_142d28e50_3 s_1414f31a0_36
#define s_142d28e50_32 s_142d1e700_32
#define s_145338810_0 s_1401013c0_1

#define FD_SLOTS_class_146371220 FD_SLOTS_class_1463711e0
struct class_146371220_vtbl { FD_SLOTS_class_146371220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371220_vtbl) == 24, "");
#define FD_FIELDS_class_146371220 FD_FIELDS_class_1463711e0 \
    uint8_t _pad_0x3a4[28]; \
    uint32_t f0x3c0_32; \
    uint8_t _pad_0x3c4[20]; \
    uint32_t f0x3d8_32; \
    uint8_t _pad_0x3dc[20]; \
    uint32_t f0x3f0_32; \
    uint8_t _pad_0x3f4[20]; \
    uint32_t f0x408_32; \
    uint8_t _pad_0x40c[4];
struct class_146371220 { union { struct class_146371220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371220 
#ifdef __cplusplus
struct class_14636c920 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371220) == 1040, "");

struct class_14636c920;
struct class_146371220;
struct s_14025cfe0_0;
struct s_1414f31a0_36;
struct s_1401013c0_1;

extern const uint8_t g_146371220[];

void *sub_142d28b90(void *a1, void *a2);
void *sub_142d28fd0(void *a1);

#ifdef __cplusplus
}
#endif
