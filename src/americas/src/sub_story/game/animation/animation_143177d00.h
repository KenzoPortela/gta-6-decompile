#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_143177d40.h"

#define FD_SLOTS_class_1463cf680 FD_SLOTS_class_1463cf640
struct class_1463cf680_vtbl { FD_SLOTS_class_1463cf680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf680_vtbl) == 32, "");
#define FD_FIELDS_class_1463cf680 FD_FIELDS_class_1463cf640 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463cf680 { union { struct class_1463cf680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf680 
#ifdef __cplusplus
struct class_1463cf680 * ctor(); struct class_1463cf680 * vf1(); void vf2(void *a2, struct s_1402720a0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf680) == 16, "");

struct class_1463cf680;

struct class_1463cf680 *sub_143177d00(void);

#ifdef __cplusplus
}
#endif
