#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3220.h"
#define s_141a2fe10_32 s_1400065c0_32

#define FD_SLOTS_class_146568690 FD_SLOTS_class_146635e50
struct class_146568690_vtbl { FD_SLOTS_class_146568690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146568690_vtbl) == 48, "");
#define FD_FIELDS_class_146568690 FD_FIELDS_class_146635e50
struct class_146568690 { union { struct class_146568690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146568690 
#ifdef __cplusplus
struct class_146568690 * ctor(struct class_146568df0 *a2); struct class_146568690 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140003340_34 *a2, void *a3); uint64_t vf3(struct s_141a2fe10_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146568690) == 32, "");
struct s_141a2fe10_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2fe10_1) == 72, "");

struct class_146568690;
struct s_141a2fe10_1;


#ifdef __cplusplus
}
#endif
