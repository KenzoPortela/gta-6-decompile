#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_142fcc950.h"

#define FD_SLOTS_class_1463b4790 FD_SLOTS_class_1463b4760
struct class_1463b4790_vtbl { FD_SLOTS_class_1463b4790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4790_vtbl) == 48, "");
#define FD_FIELDS_class_1463b4790 FD_FIELDS_class_1463b4760 \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_1463b4790 { union { struct class_1463b4790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4790 
#ifdef __cplusplus
struct class_1463b4790 * ctor(); void vf4(struct s_142fcd810_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4790) == 24, "");

struct class_1463b4790;

extern const uint8_t g_1463b4790[];

struct class_1463b4790 *sub_142fcd770(void);
void sub_142fcd7a0(uint64_t a1, struct class_1463b4790 *a2);

#ifdef __cplusplus
}
#endif
