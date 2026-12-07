#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140c17d80.h"
#define s_1442268c0_32 s_140c17dd0_32

#define FD_SLOTS_class_1465b7f40 FD_SLOTS_class_1465bd720
struct class_1465b7f40_vtbl { FD_SLOTS_class_1465b7f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7f40_vtbl) == 112, "");
#define FD_FIELDS_class_1465b7f40 FD_FIELDS_class_1465bd720 \
    uint8_t _pad_0x59[7];
struct class_1465b7f40 { union { struct class_1465b7f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7f40 
#ifdef __cplusplus
struct class_1465b7f40 * ctor(struct class_146645a70 *a2); struct class_1465b7f40 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7f40) == 96, "");

struct class_1465b7f40;
struct class_1465bd720;

extern const uint8_t g_1465b7f40[];
extern const uint8_t g_1465bd720[];

int8_t sub_144226960(uint8_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
