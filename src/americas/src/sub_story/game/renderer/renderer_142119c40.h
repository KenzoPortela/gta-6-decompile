#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#define s_142119c40_2 s_140a7ac70_2
#define s_142119c40_1 s_140003fc0_0

#define FD_SLOTS_class_14667dec0 FD_SLOTS_class_14667de20
struct class_14667dec0_vtbl { FD_SLOTS_class_14667dec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667dec0_vtbl) == 152, "");
#define FD_FIELDS_class_14667dec0 FD_FIELDS_class_14667de20 \
    uint64_t f0x30_64;
struct class_14667dec0 { union { struct class_14667dec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667dec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667dec0) == 56, "");

struct s_140003fc0_0;
struct s_140a7ac70_2;

extern const uint8_t g_14667dec0[];

uint64_t sub_142119c40(void *a1, struct s_142119c40_1 *a2, struct s_142119c40_2 *a3);

#ifdef __cplusplus
}
#endif
