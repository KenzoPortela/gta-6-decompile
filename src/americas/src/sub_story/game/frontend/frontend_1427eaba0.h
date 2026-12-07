#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"

#define FD_SLOTS_class_1462eca20 FD_SLOTS_class_1462ece30
struct class_1462eca20_vtbl { FD_SLOTS_class_1462eca20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eca20_vtbl) == 232, "");
#define FD_FIELDS_class_1462eca20 FD_FIELDS_class_1462ece30
struct class_1462eca20 { union { struct class_1462eca20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eca20 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462eca20 * ctor(); struct class_1462eca20 * deleting_dtor(uint32_t a2); uint64_t vf27(); void vf14(float a2); void vf26();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eca20) == 408, "");

struct class_1462eca20;

void sub_1427eaba0(uint64_t a1, struct class_1462eca20 *a2);

#ifdef __cplusplus
}
#endif
