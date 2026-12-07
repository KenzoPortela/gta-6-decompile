#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"

#define FD_SLOTS_class_1465a95e0 FD_SLOTS_class_1461d2350
struct class_1465a95e0_vtbl { FD_SLOTS_class_1465a95e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a95e0_vtbl) == 168, "");
#define FD_FIELDS_class_1465a95e0 FD_FIELDS_class_1461d2350 \
    uint8_t _pad_0x108[8]; \
    uint32_t f0x110_32; \
    uint8_t _pad_0x114[4]; \
    union { uint64_t f0x118_64; struct class_1465a9450 *f0x118_p; };
struct class_1465a95e0 { union { struct class_1465a95e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a95e0 
#ifdef __cplusplus
int8_t vf11(uint32_t a2); int8_t vf9(uint32_t a2); struct class_1465a95e0 * ctor(); struct class_1465a95e0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct class_1465a9450 *a2); void vf5(); void vf7(uint32_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a95e0) == 288, "");

struct class_1465a95e0;

extern uint8_t g_1499f9ab4[];
extern uint8_t g_1499f9ab8[];


#ifdef __cplusplus
}
#endif
