#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#define s_1458719f0_0 s_14052fd40_0
#define s_1458719f0_32 s_14052fd70_32

#define FD_SLOTS_class_1461acbb0 FD_SLOTS_class_1461acb70
struct class_1461acbb0_vtbl { FD_SLOTS_class_1461acbb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461acbb0_vtbl) == 64, "");
#define FD_FIELDS_class_1461acbb0 FD_FIELDS_class_1461acb70 \
    uint8_t _pad_0x10[64]; \
    uint8_t f0x50_8;
struct class_1461acbb0 { union { struct class_1461acbb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461acbb0 
#ifdef __cplusplus
struct class_1461acbb0 * ctor(uint32_t a2, uint64_t a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461acbb0) == 81, "");

struct class_1461acbb0;
struct s_14052fd40_0;

extern const uint8_t g_1461acbb0[];

uint64_t sub_1458719f0(struct s_1458719f0_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
