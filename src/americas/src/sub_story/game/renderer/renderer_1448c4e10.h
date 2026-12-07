#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448bd080.h"

#define FD_SLOTS_class_1466911d0 FD_SLOTS_class_14671b350
struct class_1466911d0_vtbl { FD_SLOTS_class_1466911d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466911d0_vtbl) == 16, "");
#define FD_FIELDS_class_1466911d0 FD_FIELDS_class_14671b350 \
    uint64_t f0x38_64; \
    uint16_t f0x40_16; \
    uint8_t _pad_0x42[6];
struct class_1466911d0 { union { struct class_1466911d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466911d0 
#ifdef __cplusplus
struct class_1466911d0 * ctor(); struct class_1466911d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466911d0) == 72, "");

struct class_14659e650;
struct class_1466911d0;

extern const uint8_t g_1466911d0[];
extern uint64_t g_146d932c8;

struct class_1466911d0 *sub_1448c4e10(void);
void sub_1448c4e40(uint64_t a1, struct class_1466911d0 *a2);
struct class_14659e650 *class_1466911d0__vf1(void);

#ifdef __cplusplus
}
#endif
