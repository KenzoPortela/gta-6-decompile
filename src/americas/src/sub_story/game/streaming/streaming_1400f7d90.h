#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"

#define FD_SLOTS_class_1463ddef0 FD_SLOTS_class_1463dd810
struct class_1463ddef0_vtbl { FD_SLOTS_class_1463ddef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ddef0_vtbl) == 184, "");
#define FD_FIELDS_class_1463ddef0 FD_FIELDS_class_1463dd810 \
    uint8_t _pad_0x7b0[2640]; \
    uint32_t f0x1200_32; \
    uint32_t f0x1204_32; \
    uint64_t f0x1208_64; \
    uint32_t f0x1210_32; \
    uint32_t f0x1214_32; \
    uint64_t f0x1218_64;
struct class_1463ddef0 { union { struct class_1463ddef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ddef0 
#ifdef __cplusplus
struct class_1463ddef0 * ctor(uint64_t a2); struct class_1463ddef0 * deleting_dtor(uint32_t a2); struct s_14032b530_0 * vf13(); uint64_t vf11(); void * vf22(struct s_140a1ebd0_1 *a2); void vf17();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ddef0) == 4640, "");

struct class_1463ddef0;

extern uint8_t g_148527df0[];


#ifdef __cplusplus
}
#endif
