#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab180.h"

#define FD_SLOTS_class_1463b4ec0 FD_SLOTS_class_1463b4d70
struct class_1463b4ec0_vtbl { FD_SLOTS_class_1463b4ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4ec0_vtbl) == 104, "");
#define FD_FIELDS_class_1463b4ec0 FD_FIELDS_class_1463b4d70 \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_1463b4ec0 { union { struct class_1463b4ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4ec0 
#ifdef __cplusplus
struct class_1463b4ec0 * ctor(); uint64_t vf7(struct s_1404d4da0_42 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4ec0) == 24, "");

struct class_1463b4ec0;

void sub_142f78c80(uint64_t a1, struct class_1463b4ec0 *a2);

#ifdef __cplusplus
}
#endif
