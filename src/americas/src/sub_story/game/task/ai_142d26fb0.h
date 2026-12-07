#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/vfx/vfx_142d24b70.h"
#define s_142d270a0_1 s_1414f31a0_36
#define s_142d270a0_32 s_140001440_32
#define s_142d270a0_33 s_14000e2a0_40
#define s_142d27160_32 s_14000e2a0_40
#define s_142d27160_33 s_140002320_36
#define s_142d27160_34 s_1400019e0_34
#define s_142d27160_35 s_140002320_36
#define s_142d27560_32 s_140002320_36
#define s_142d27680_1 s_140073030_34
#define s_142d27680_32 s_14190fd20_35

#define FD_SLOTS_class_14636cfe0 FD_SLOTS_class_14636cda0
struct class_14636cfe0_vtbl { FD_SLOTS_class_14636cfe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636cfe0_vtbl) == 576, "");
#define FD_SLOTS_class_146371280 FD_SLOTS_class_1463711e0
struct class_146371280_vtbl { FD_SLOTS_class_146371280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371280_vtbl) == 24, "");
#define FD_FIELDS_class_14636cfe0 FD_FIELDS_class_14636cda0
struct class_14636cfe0 { union { struct class_14636cfe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636cfe0 
#ifdef __cplusplus
struct class_14636cfe0 * ctor(struct class_14636fca0 *a2); struct class_146371280 * vf54(); void vf53(struct s_1414f31a0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636cfe0) == 48, "");
#define FD_FIELDS_class_146371280 FD_FIELDS_class_1463711e0 \
    uint8_t _pad_0x3a4[28]; \
    uint32_t f0x3c0_32; \
    uint8_t _pad_0x3c4[20]; \
    uint32_t f0x3d8_32; \
    uint8_t _pad_0x3dc[20]; \
    uint32_t f0x3f0_32; \
    uint8_t _pad_0x3f4[20]; \
    uint32_t f0x408_32; \
    uint8_t _pad_0x40c[20]; \
    uint32_t f0x420_32; \
    uint8_t _pad_0x424[12];
struct class_146371280 { union { struct class_146371280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371280 
#ifdef __cplusplus
struct class_14636cfe0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371280) == 1072, "");

struct class_14636cfe0;
struct class_14636fca0;
struct class_146371280;
struct class_14659e650;
struct s_1414f31a0_36;
struct s_140073030_34;

extern const uint8_t g_14636cfe0[];
extern const uint8_t g_146371280[];
extern uint64_t g_146a144e8;

int8_t class_14636fca0__vf2(uint64_t a1, uint32_t a2);
void *class_14636fca0__vf3(uint64_t a1, void *a2);
struct class_14659e650 *class_14636fca0__vf5(void);
int8_t class_14636cfe0__vf1(uint64_t a1, uint32_t a2);
void *class_14636cfe0__vf2(uint64_t a1, void *a2);
void *sub_142d27530(void *a1);
void *sub_142d27680(void *a1, struct s_142d27680_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
