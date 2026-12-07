#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_145cc9b00_0 s_1401aded0_32

#define FD_SLOTS_class_1462d94e0 FD_SLOTS_class_146209880 \
    fn_t vf140;
struct class_1462d94e0_vtbl { FD_SLOTS_class_1462d94e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462d94e0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462d94e0 FD_FIELDS_class_146209880
struct class_1462d94e0 { union { struct class_1462d94e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462d94e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462d94e0) == 1640, "");

struct class_1462d94e0;
struct s_1401aded0_32;

extern const uint8_t g_1462d94e0[];

struct class_1462d94e0 *sub_145cc9b00(struct s_145cc9b00_0 *a1);

#ifdef __cplusplus
}
#endif
