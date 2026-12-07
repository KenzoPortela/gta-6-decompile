#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#define s_140628810_1 s_1400016d0_33
#define s_140628b80_0 s_1400016d0_33
#define s_140628b80_32 s_1400016d0_33
#define s_1406286b0_0 s_140014c20_0
#define s_140628990_32 s_140080cb0_32

#define FD_SLOTS_class_146197370 FD_SLOTS_class_146197250
struct class_146197370_vtbl { FD_SLOTS_class_146197370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146197370_vtbl) == 280, "");
#define FD_FIELDS_class_146197370 FD_FIELDS_class_146197250 \
    uint8_t _pad_0x4c[20]; \
    union { uint32_t f0x60_32; float f0x60_f32; }; \
    uint8_t f0x64_8; \
    uint8_t _pad_0x65[11];
struct class_146197370 { union { struct class_146197370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146197370 
#ifdef __cplusplus
struct class_146197370 * ctor(struct s_1400016d0_33 *a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7); struct class_146197370 * ctor_2(struct s_1400016d0_33 *a2, void *a3, uint8_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8); struct class_146197370 * ctor_3(struct s_1400016d0_33 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6); struct class_146197370 * deleting_dtor(uint32_t a2); uint128_t vf34(); void vf32(struct s_1400044d0_16 *a2); void vf33(void *a2); void vf6(void *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146197370) == 112, "");
struct s_140628b80_33 {
    uint8_t _pad_0x0[5748];
    uint32_t f0x1674_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140628b80_33) == 5752, "");
#define s_140628990_1 class_1462e6510

struct class_146197250;
struct class_146197370;
struct class_146624f30;
struct class_14667eec0;
struct s_140014c20_0;
struct s_1400016d0_33;
#define s_140628990_1 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;

extern uint32_t g_14999aaa8;

uint128_t sub_1406286b0(struct s_1406286b0_0 *a1, void *a2);
uint64_t sub_140628760(uint8_t a1, struct s_140628b80_0 *a2, void *a3);
void sub_140628810(void *a1, struct s_140628810_1 *a2, void *a3, uint64_t a4, uint8_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint32_t a9);
void sub_140628990(void *a1, struct s_140628990_1 *a2, void *a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7);
void sub_140628b80(struct s_140628b80_0 *a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif
