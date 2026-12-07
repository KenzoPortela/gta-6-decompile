#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#define s_1419cf670_1 s_140003340_34

#define FD_SLOTS_class_1463010a0 FD_SLOTS_class_146301be0
struct class_1463010a0_vtbl { FD_SLOTS_class_1463010a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463010a0_vtbl) == 56, "");
#define FD_FIELDS_class_1463010a0 FD_FIELDS_class_146301be0 \
    uint8_t _pad_0x8[80]; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64; \
    uint64_t f0x68_64; \
    uint8_t f0x70_8; \
    uint8_t _pad_0x71[7];
struct class_1463010a0 { union { struct class_1463010a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463010a0 
#ifdef __cplusplus
int8_t vf1(struct s_140003340_34 *a2); struct class_1463010a0 * ctor(struct s_14006be10_32 *a2); struct class_1463010a0 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140003340_34 *a2, struct s_1419b0140_32 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463010a0) == 120, "");

struct class_1463010a0;
struct s_140003340_34;


#ifdef __cplusplus
}
#endif
