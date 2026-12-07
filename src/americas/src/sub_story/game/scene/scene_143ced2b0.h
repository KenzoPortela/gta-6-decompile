#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141912220.h"

#define FD_SLOTS_class_146542a80 FD_SLOTS_class_14647cdb0
struct class_146542a80_vtbl { FD_SLOTS_class_146542a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542a80_vtbl) == 72, "");
#define FD_FIELDS_class_146542a80 FD_FIELDS_class_14647cdb0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146542a80 { union { struct class_146542a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542a80 
#ifdef __cplusplus
struct class_146542a80 * ctor(); void vf3(struct s_140210fd0_1 *a2, struct s_140741e30_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542a80) == 48, "");

struct class_146542a80;

struct class_146542a80 *sub_143ced2b0(void);

#ifdef __cplusplus
}
#endif
