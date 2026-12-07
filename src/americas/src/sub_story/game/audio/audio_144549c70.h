#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662b710 FD_SLOTS_class_1461d2110
struct class_14662b710_vtbl { FD_SLOTS_class_14662b710 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662b710_vtbl) == 288, "");
#define FD_FIELDS_class_14662b710 FD_FIELDS_class_1461d2110
struct class_14662b710 { union { struct class_14662b710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662b710 
#ifdef __cplusplus
int8_t vf24(); struct class_14662b710 * ctor(uint64_t a2); struct class_14662b710 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf15(int32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662b710) == 1640, "");
#define s_144549c70_32 class_146628a10

struct class_14662b710;

extern const uint8_t g_14662b710[];

uint64_t class_14662fd90__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_144549d30(void);
void *class_14662fd90__vf4(uint64_t a1, void *a2);
uint64_t class_14662fd90__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
