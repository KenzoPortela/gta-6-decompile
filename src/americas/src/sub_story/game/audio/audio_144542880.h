#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_144542a00_0 s_1409d8bb0_32

#define FD_SLOTS_class_14662cdd0 FD_SLOTS_class_1461d2110
struct class_14662cdd0_vtbl { FD_SLOTS_class_14662cdd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662cdd0_vtbl) == 288, "");
#define FD_FIELDS_class_14662cdd0 FD_FIELDS_class_1461d2110
struct class_14662cdd0 { union { struct class_14662cdd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662cdd0 
#ifdef __cplusplus
int8_t vf1(); struct class_14662cdd0 * ctor(uint64_t a2); struct class_14662cdd0 * deleting_dtor(uint32_t a2); struct s_1400dbe70_16 * vf31(); uint64_t vf15(int32_t a2); uint64_t vf4(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662cdd0) == 1640, "");
struct s_144542a50_0 {
    uint8_t _pad_0x0[78];
    uint64_t f0x4e_64;
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144542a50_0) == 87, "");
#define s_144542880_32 class_146628a10
#define s_144542a70_32 class_146628a10

struct class_14662cdd0;
struct s_1409d8bb0_32;
struct s_144542a50_0;

extern const uint8_t g_14662cdd0[];
extern uint64_t g_149e2ee68;

uint64_t class_146630150__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_144542940(void);
void *class_146630150__vf4(uint64_t a1, void *a2);
uint64_t class_146630150__vf5(uint64_t a1, uint8_t a2);
struct s_144542a00_0 *sub_144542a00(struct s_144542a00_0 *a1);
void sub_144542a50(struct s_144542a50_0 *a1);

#ifdef __cplusplus
}
#endif
