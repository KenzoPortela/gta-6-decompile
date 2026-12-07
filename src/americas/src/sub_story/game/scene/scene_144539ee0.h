#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662ed50 FD_SLOTS_class_1461d2110
struct class_14662ed50_vtbl { FD_SLOTS_class_14662ed50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662ed50_vtbl) == 288, "");
#define FD_FIELDS_class_14662ed50 FD_FIELDS_class_1461d2110
struct class_14662ed50 { union { struct class_14662ed50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662ed50 
#ifdef __cplusplus
struct class_14662ed50 * ctor(uint64_t a2); struct class_14662ed50 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662ed50) == 1640, "");
#define s_144539ee0_32 class_146628a10

struct class_14662ed50;

extern const uint8_t g_14662ed50[];
extern uint64_t g_149e2f878;

uint64_t class_1466306c0__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_144539fa0(void);
void *class_1466306c0__vf4(uint64_t a1, void *a2);
uint64_t class_1466306c0__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
