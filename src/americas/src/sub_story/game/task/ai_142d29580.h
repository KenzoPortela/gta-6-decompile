#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"

#define FD_SLOTS_class_14636c260 FD_SLOTS_class_14636bde0
struct class_14636c260_vtbl { FD_SLOTS_class_14636c260 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636c260_vtbl) == 576, "");
#define FD_FIELDS_class_14636c260 FD_FIELDS_class_14636bde0
struct class_14636c260 { union { struct class_14636c260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636c260 
#ifdef __cplusplus
struct class_14636c260 * ctor(struct class_146375fb0 *a2); void vf53(struct s_142d1ffc0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636c260) == 40, "");

struct class_14636c260;
struct class_146375fb0;
struct class_14659e650;

extern const uint8_t g_14636c260[];
extern uint64_t g_146a14460;

int8_t class_146375fb0__vf2(uint64_t a1, uint32_t a2);
void *class_146375fb0__vf3(uint64_t a1, void *a2);
struct class_14659e650 *class_146375fb0__vf5(void);

#ifdef __cplusplus
}
#endif
