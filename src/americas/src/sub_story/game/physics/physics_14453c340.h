#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662db50 FD_SLOTS_class_1461d2110
struct class_14662db50_vtbl { FD_SLOTS_class_14662db50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662db50_vtbl) == 288, "");
#define FD_FIELDS_class_14662db50 FD_FIELDS_class_1461d2110
struct class_14662db50 { union { struct class_14662db50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662db50 
#ifdef __cplusplus
int8_t vf34(uint64_t a2, struct s_14501fd90_1 *a3); struct class_14662db50 * ctor(uint64_t a2); struct class_14662db50 * deleting_dtor(uint32_t a2); struct s_1404f25f0_34 * vf29(); uint64_t vf15(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662db50) == 1640, "");
#define s_14453c340_32 class_146628a10

struct class_14662db50;

extern const uint8_t g_14662db50[];

uint64_t class_1466303c0__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_14453c400(void);
void *class_1466303c0__vf4(uint64_t a1, void *a2);
uint64_t class_1466303c0__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
