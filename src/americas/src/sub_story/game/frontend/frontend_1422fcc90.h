#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#define s_1422fcd00_0 s_14052fd40_0
#define s_1422fcd00_32 s_14052fd70_32

#define FD_SLOTS_class_1461ac970 FD_SLOTS_class_1461ad520
struct class_1461ac970_vtbl { FD_SLOTS_class_1461ac970 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac970_vtbl) == 64, "");
#define FD_FIELDS_class_1461ac970 FD_FIELDS_class_1461ad520 \
    uint8_t f0x10_8;
struct class_1461ac970 { union { struct class_1461ac970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ac970 
#ifdef __cplusplus
struct class_1461ac970 * ctor(uint32_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac970) == 17, "");
struct s_1422fcc90_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422fcc90_1) == 24, "");

struct class_1461ac970;
struct class_1461b0290;
struct class_1463178b0;
struct s_14052fd40_0;

extern const uint8_t g_1461ac970[];
extern const uint8_t g_1461b1f00[];

int32_t sub_1422fcce0(uint32_t a1);
uint64_t sub_1422fcd00(struct s_1422fcd00_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
