#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#define s_142e7fe30_0 s_14030c2b0_0
#define s_142e7fee0_1 s_140a47a50_1
#define s_142e7fe50_1 s_1400ca9a0_35
#define s_142e7fee0_32 s_140007b80_0
#define s_140a47a50_1 s_140001440_32

#define FD_SLOTS_class_1463937b0 FD_SLOTS_class_1463936f0
struct class_1463937b0_vtbl { FD_SLOTS_class_1463937b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463937b0_vtbl) == 40, "");
#define FD_FIELDS_class_1463937b0 FD_FIELDS_class_1463936f0 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32;
struct class_1463937b0 { union { struct class_1463937b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463937b0 
#ifdef __cplusplus
int32_t vf2(struct s_140a48360_0 *a2); int32_t vf4(struct s_140001440_32 *a2, uint8_t a3, uint32_t a4); struct class_1463937b0 * ctor(struct s_1400ca9a0_35 *a2); struct class_1463937b0 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463937b0) == 44, "");
struct s_142e7fe40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7fe40_0) == 16, "");

struct class_146393510;
struct class_1463937b0;
struct s_140a48360_0;
struct s_14030c2b0_0;
struct s_142e7fe40_0;
struct s_1400ca9a0_35;
struct s_140001440_32;

extern const uint8_t g_146393510[];
extern const uint8_t g_1463937b0[];

int8_t class_146393510__vf1(uint64_t a1, uint32_t a2);
void *class_146393510__vf2(uint64_t a1, void *a2);
void sub_142e7fe30(struct s_142e7fe30_0 *a1, uint32_t a2);
uint64_t sub_142e7fe40(struct s_142e7fe40_0 *a1);

#ifdef __cplusplus
}
#endif
