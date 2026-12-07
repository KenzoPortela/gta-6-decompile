#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"

#define FD_SLOTS_class_1462ecd20 FD_SLOTS_class_1462ece30
struct class_1462ecd20_vtbl { FD_SLOTS_class_1462ecd20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ecd20_vtbl) == 232, "");
#define FD_FIELDS_class_1462ecd20 FD_FIELDS_class_1462ece30
struct class_1462ecd20 { union { struct class_1462ecd20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ecd20 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462ecd20 * ctor(); struct class_1462ecd20 * deleting_dtor(uint32_t a2); struct s_1427e9bd0_16 * vf26(); uint64_t vf14(); uint64_t vf27(); uint64_t vf28(struct s_1427e9d40_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ecd20) == 408, "");

struct class_1462ecd20;

void sub_1427e94e0(uint64_t a1, struct class_1462ecd20 *a2);

#ifdef __cplusplus
}
#endif
