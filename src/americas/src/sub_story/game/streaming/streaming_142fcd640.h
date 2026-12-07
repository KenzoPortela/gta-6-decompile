#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_142fcc950.h"

#define FD_SLOTS_class_1463b47c0 FD_SLOTS_class_1463b4760
struct class_1463b47c0_vtbl { FD_SLOTS_class_1463b47c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b47c0_vtbl) == 48, "");
#define FD_FIELDS_class_1463b47c0 FD_FIELDS_class_1463b4760 \
    uint8_t _pad_0x9[7]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint32_t f0x14_32;
struct class_1463b47c0 { union { struct class_1463b47c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b47c0 
#ifdef __cplusplus
struct class_1463b47c0 * ctor(); void vf4(struct s_142fcd680_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b47c0) == 24, "");

struct class_1463b47c0;

void sub_142fcd640(uint64_t a1, struct class_1463b47c0 *a2);

#ifdef __cplusplus
}
#endif
