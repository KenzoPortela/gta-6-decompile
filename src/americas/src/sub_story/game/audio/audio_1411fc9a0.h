#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_1411fcb90_0 s_14052fd40_0
#define s_1411fcb90_32 s_14052fd70_32
#define s_1411fc9a0_34 s_140001140_32
#define s_1411fc9a0_35 s_1411fc9a0_33

#define FD_SLOTS_class_1461aca50 FD_SLOTS_class_1461ad520
struct class_1461aca50_vtbl { FD_SLOTS_class_1461aca50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aca50_vtbl) == 64, "");
#define FD_SLOTS_class_1461bd930 FD_SLOTS_class_1461a9ca0
struct class_1461bd930_vtbl { FD_SLOTS_class_1461bd930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd930_vtbl) == 152, "");
#define FD_FIELDS_class_1461aca50 FD_FIELDS_class_1461ad520
struct class_1461aca50 { union { struct class_1461aca50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aca50 
#ifdef __cplusplus
struct class_1461aca50 * ctor(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461aca50) == 16, "");
#define FD_FIELDS_class_1461bd930 FD_FIELDS_class_1461a9ca0
struct class_1461bd930 { union { struct class_1461bd930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bd930 
#ifdef __cplusplus
uint64_t vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd930) == 136, "");
struct s_1411fc9a0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc9a0_1) == 24, "");
struct s_1411fc9a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[908];
    union { uint32_t f0x39c_32; float f0x39c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc9a0_32) == 928, "");
struct s_1411fc9a0_33 {
    uint8_t _pad_0x0[924];
    union { uint32_t f0x39c_32; float f0x39c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc9a0_33) == 928, "");

struct class_1461aca50;
struct class_1461bd930;
struct class_1463178b0;
struct s_14052fd40_0;

extern const uint8_t g_1461aca50[];

void sub_1411fcb80(void *a1);
uint64_t sub_1411fcb90(struct s_1411fcb90_0 *a1, void *a2);
float sub_1411fcc10(void);

#ifdef __cplusplus
}
#endif
