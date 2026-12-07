#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1442be940.h"

#define FD_SLOTS_class_1465ce810 FD_SLOTS_class_1465ce7d0
struct class_1465ce810_vtbl { FD_SLOTS_class_1465ce810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce810_vtbl) == 24, "");
#define FD_FIELDS_class_1465ce810 FD_FIELDS_class_1465ce7d0 \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1465ce810 { union { struct class_1465ce810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce810 
#ifdef __cplusplus
struct class_1465ce810 * ctor(); void vf2(uint64_t a2, struct s_1402018a0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce810) == 48, "");

struct class_1465ce810;

void sub_1442be710(uint64_t a1, struct class_1465ce810 *a2);

#ifdef __cplusplus
}
#endif
