#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146509b50 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2;
struct class_146509b50_vtbl { FD_SLOTS_class_146509b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509b50_vtbl) == 24, "");
#define FD_FIELDS_class_146509b50 FD_FIELDS_class_1466c7160
struct class_146509b50 { union { struct class_146509b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509b50 
#ifdef __cplusplus
struct class_146509b50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509b50) == 1640, "");

struct class_146509b50;

extern const uint8_t g_146509b50[];

struct class_146509b50 *sub_142056c70(void);

#ifdef __cplusplus
}
#endif
