#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662af30 FD_SLOTS_class_1461d2110
struct class_14662af30_vtbl { FD_SLOTS_class_14662af30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662af30_vtbl) == 288, "");
#define FD_FIELDS_class_14662af30 FD_FIELDS_class_1461d2110
struct class_14662af30 { union { struct class_14662af30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662af30 
#ifdef __cplusplus
int32_t vf1(); int8_t vf29(); struct class_14662af30 * ctor(uint64_t a2); struct class_14662af30 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); uint64_t vf24(); uint64_t vf33(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662af30) == 1640, "");
#define s_14454c250_32 class_146628a10

struct class_14662af30;

extern const uint8_t g_14662af30[];

uint64_t class_14662fc40__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_14454c310(void);
void *class_14662fc40__vf4(uint64_t a1, void *a2);
uint64_t class_14662fc40__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
