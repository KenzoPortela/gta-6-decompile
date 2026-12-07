#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab180.h"

#define FD_SLOTS_class_1463b6b00 FD_SLOTS_class_1463b4d70
struct class_1463b6b00_vtbl { FD_SLOTS_class_1463b6b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6b00_vtbl) == 104, "");
#define FD_FIELDS_class_1463b6b00 FD_FIELDS_class_1463b4d70 \
    uint8_t _pad_0x9[7];
struct class_1463b6b00 { union { struct class_1463b6b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6b00 
#ifdef __cplusplus
uint64_t vf7(struct s_1404d4da0_42 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6b00) == 16, "");

struct class_1463b6b00;

extern const uint8_t g_1463b6b00[];

void sub_142f787c0(uint64_t a1, struct class_1463b6b00 *a2);

#ifdef __cplusplus
}
#endif
