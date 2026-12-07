#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_141a43260_32 s_1401811e0_34
#define s_141a43260_33 s_140001140_32
#define s_141a43260_34 s_140001140_32
#define s_141a43260_36 s_1400560b0_39
#define s_141a43260_37 s_1400560b0_39
#define s_141a43440_32 s_1401811e0_34
#define s_141a43440_33 s_140014c20_0
#define s_141a435d0_0 s_140045f20_0

#define FD_SLOTS_class_146634390 FD_SLOTS_class_146632880
struct class_146634390_vtbl { FD_SLOTS_class_146634390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146634390_vtbl) == 128, "");
#define FD_FIELDS_class_146634390 FD_FIELDS_class_146632880 \
    uint8_t _pad_0xb8[8]; \
    union { uint64_t f0xc0_64; struct class_146631ed0 *f0xc0_p; };
struct class_146634390 { union { struct class_146634390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146634390 
#ifdef __cplusplus
struct class_146634390 * vf0(uint32_t a2); uint64_t vf14(); void vf4(void *a2, struct s_145182060_33 *a3, struct s_14503e770_3 *a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146634390) == 200, "");
#define s_141a43260_0 class_146634390
#define s_141a43260_35 class_146634390
#define s_141a43440_1 class_146634390

struct class_146630e30;
#define s_141a43260_0 class_146634390
struct class_146634390;
#define s_141a43440_1 class_146634390
struct class_146634390;
struct s_140045f20_0;

extern const uint8_t g_1466320e0[];
extern uint8_t g_149e2ffb0[];
extern v256_t g_149e2ffd0;

struct class_146630e30 *sub_141a43120(void *a1, struct s_141a43260_0 *a2, uint64_t a3, uint64_t a4);
void sub_141a43260(struct s_141a43260_0 *a1, void *a2, void *a3);
struct s_141a435d0_0 *sub_141a435d0(struct s_141a435d0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
