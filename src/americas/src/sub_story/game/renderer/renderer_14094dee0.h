#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"

#define FD_SLOTS_class_146195020 FD_SLOTS_class_1465f43a0
struct class_146195020_vtbl { FD_SLOTS_class_146195020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146195020_vtbl) == 72, "");
#define FD_FIELDS_class_146195020 FD_FIELDS_class_1465f43a0 \
    uint8_t _pad_0x23c[140];
struct class_146195020 { union { struct class_146195020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146195020 
#ifdef __cplusplus
uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146195020) == 712, "");

struct class_146195020;
struct class_1465f43a0;


#ifdef __cplusplus
}
#endif
