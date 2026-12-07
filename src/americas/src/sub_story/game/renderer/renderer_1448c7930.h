#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c7930_32 s_14004a9e0_33
#define s_1448c79c0_32 s_14004a9e0_33

#define FD_SLOTS_class_1466906d0 FD_SLOTS_class_14671b360
struct class_1466906d0_vtbl { FD_SLOTS_class_1466906d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466906d0_vtbl) == 40, "");
#define FD_FIELDS_class_1466906d0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_1466906d0 { union { struct class_1466906d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466906d0 
#ifdef __cplusplus
struct class_1466906d0 * ctor(); struct class_1466906d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466906d0) == 72, "");

struct class_14659e650;
struct class_1466906d0;

extern uint64_t g_149fea1c0;
extern uint64_t g_149fea1d8;

uint64_t class_146690700__vf1(void);
struct class_14659e650 *class_146690700__vf2(void);
struct class_1466906d0 *sub_1448c7990(void);
uint64_t class_1466906d0__vf1(void);

#ifdef __cplusplus
}
#endif
