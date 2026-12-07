#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662e330 FD_SLOTS_class_1461d2110
struct class_14662e330_vtbl { FD_SLOTS_class_14662e330 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662e330_vtbl) == 288, "");
#define FD_FIELDS_class_14662e330 FD_FIELDS_class_1461d2110
struct class_14662e330 { union { struct class_14662e330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662e330 
#ifdef __cplusplus
int32_t vf1(); int8_t vf29(); struct class_14662e330 * ctor(uint64_t a2); struct class_14662e330 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662e330) == 1640, "");
#define s_14453a790_32 class_146628a10

struct class_14662e330;

extern const uint8_t g_14662e330[];

uint64_t class_146630510__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_14453a850(void);
void *class_146630510__vf4(uint64_t a1, void *a2);
uint64_t class_146630510__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
