#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#define s_142d23c40_1 s_1414f31a0_36
#define s_142d23c40_32 s_140001440_32
#define s_142d23c40_33 s_14000e2a0_40
#define s_142d23c40_34 s_1400ffe30_32
#define s_142d23c40_35 s_1406b01f0_36
#define s_142d23c40_36 s_14000b0e0_35

#define FD_SLOTS_class_14636e1a0 FD_SLOTS_class_14636d8a0
struct class_14636e1a0_vtbl { FD_SLOTS_class_14636e1a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636e1a0_vtbl) == 576, "");
#define FD_SLOTS_class_146371340 FD_SLOTS_class_1463711e0
struct class_146371340_vtbl { FD_SLOTS_class_146371340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371340_vtbl) == 24, "");
#define FD_FIELDS_class_14636e1a0 FD_FIELDS_class_14636d8a0
struct class_14636e1a0 { union { struct class_14636e1a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636e1a0 
#ifdef __cplusplus
struct class_14636e1a0 * ctor(struct class_14636fd30 *a2); struct class_146371340 * vf54(); uint64_t vf53(struct s_1414f31a0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636e1a0) == 48, "");
#define FD_FIELDS_class_146371340 FD_FIELDS_class_1463711e0 \
    uint8_t _pad_0x3a4[60]; \
    uint32_t f0x3e0_32; \
    uint8_t _pad_0x3e4[12];
struct class_146371340 { union { struct class_146371340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371340 
#ifdef __cplusplus
struct class_14636e1a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371340) == 1008, "");

struct class_14636e1a0;
struct class_14636fd30;
struct class_1463711e0;
struct class_146371340;
struct class_14659e650;
struct s_1414f31a0_36;

extern const uint8_t g_14636e1a0[];
extern const uint8_t g_146371340[];
extern uint64_t g_146a14828;

int8_t class_14636fd30__vf2(uint64_t a1, uint32_t a2);
void *class_14636fd30__vf3(uint64_t a1, void *a2);
struct class_14659e650 *class_14636fd30__vf5(void);
int8_t class_14636e1a0__vf1(uint64_t a1, uint32_t a2);
void *class_14636e1a0__vf2(uint64_t a1, void *a2);
struct class_1463711e0 *sub_142d241b0(struct class_1463711e0 *a1, uint32_t a2);
void *sub_142d24290(void *a1);

#ifdef __cplusplus
}
#endif
