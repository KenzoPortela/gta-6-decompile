#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#define s_142d246a0_1 s_142d1ffc0_1
#define s_142d246a0_32 s_14000e2a0_40
#define s_142d24740_32 s_14000e2a0_40

#define FD_SLOTS_class_14636dae0 FD_SLOTS_class_14636d8a0
struct class_14636dae0_vtbl { FD_SLOTS_class_14636dae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636dae0_vtbl) == 576, "");
#define FD_SLOTS_class_146371320 FD_SLOTS_class_1463711e0
struct class_146371320_vtbl { FD_SLOTS_class_146371320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371320_vtbl) == 24, "");
#define FD_FIELDS_class_14636dae0 FD_FIELDS_class_14636d8a0
struct class_14636dae0 { union { struct class_14636dae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636dae0 
#ifdef __cplusplus
struct class_14636dae0 * ctor(struct class_14636fd00 *a2); struct class_146371320 * vf54(); void vf53(struct s_142d1ffc0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636dae0) == 48, "");
#define FD_FIELDS_class_146371320 FD_FIELDS_class_1463711e0 \
    uint8_t _pad_0x3a4[64]; \
    uint32_t f0x3e4_32; \
    uint8_t _pad_0x3e8[8];
struct class_146371320 { union { struct class_146371320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371320 
#ifdef __cplusplus
struct class_14636dae0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371320) == 1008, "");

struct class_14636dae0;
struct class_14636fd00;
struct class_146371320;
struct s_142d1ffc0_1;

extern const uint8_t g_14636dae0[];
extern const uint8_t g_146371320[];

int8_t class_14636fd00__vf2(uint64_t a1, uint32_t a2);
void *class_14636fd00__vf3(uint64_t a1, void *a2);
int8_t class_14636dae0__vf1(uint64_t a1, uint32_t a2);
void *class_14636dae0__vf2(uint64_t a1, void *a2);
void *sub_142d249f0(void *a1);

#ifdef __cplusplus
}
#endif
