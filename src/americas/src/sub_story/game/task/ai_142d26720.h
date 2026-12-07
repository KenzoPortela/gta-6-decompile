#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#define s_142d26880_32 s_14003d350_38
#define s_142d26880_33 s_1400019e0_34
#define s_142d26880_34 s_140001440_34
#define s_142d26c60_32 s_140001440_34

#define FD_SLOTS_class_14636d420 FD_SLOTS_class_14636b720
struct class_14636d420_vtbl { FD_SLOTS_class_14636d420 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636d420_vtbl) == 576, "");
#define FD_SLOTS_class_146371040 FD_SLOTS_class_1466e5550
struct class_146371040_vtbl { FD_SLOTS_class_146371040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371040_vtbl) == 48, "");
#define FD_SLOTS_class_1463712e0 FD_SLOTS_class_1463711e0
struct class_1463712e0_vtbl { FD_SLOTS_class_1463712e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463712e0_vtbl) == 24, "");
#define FD_FIELDS_class_14636d420 FD_FIELDS_class_14636b720
struct class_14636d420 { union { struct class_14636d420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636d420 
#ifdef __cplusplus
struct class_14636d420 * ctor(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636d420) == 40, "");
#define FD_FIELDS_class_146371040 FD_FIELDS_class_1466e5550 \
    uint8_t _pad_0xa4[12];
struct class_146371040 { union { struct class_146371040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371040 
#ifdef __cplusplus
struct class_14636d420 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371040) == 176, "");
#define FD_FIELDS_class_1463712e0 FD_FIELDS_class_1463711e0 \
    uint8_t _pad_0x3a4[28]; \
    uint32_t f0x3c0_32; \
    uint8_t _pad_0x3c4[28]; \
    uint32_t f0x3e0_32; \
    uint8_t _pad_0x3e4[20]; \
    uint32_t f0x3f8_32; \
    uint8_t _pad_0x3fc[20]; \
    uint32_t f0x410_32; \
    uint8_t _pad_0x414[20]; \
    uint32_t f0x428_32; \
    uint8_t _pad_0x42c[4];
struct class_1463712e0 { union { struct class_1463712e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463712e0 
#ifdef __cplusplus
struct class_14636d660 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463712e0) == 1072, "");

struct class_14636d420;
struct class_14636d660;
struct class_146371040;
struct class_1463711e0;
struct class_1463712e0;

extern const uint8_t g_14636d420[];
extern const uint8_t g_14636d660[];
extern const uint8_t g_146371040[];
extern const uint8_t g_1463712e0[];

int8_t class_14636d660__vf1(uint64_t a1, uint32_t a2);
void *class_14636d660__vf2(uint64_t a1, void *a2);
void *sub_142d267e0(uint64_t a1, void *a2);
void *sub_142d26870(void *a1, void *a2);
struct class_1463711e0 *sub_142d26c10(struct class_1463711e0 *a1, uint32_t a2);
int8_t class_14636d420__vf1(uint64_t a1, uint32_t a2);
struct class_146371040 *sub_142d26e30(void);
void sub_142d26e80(uint64_t a1, struct class_146371040 *a2);

#ifdef __cplusplus
}
#endif
