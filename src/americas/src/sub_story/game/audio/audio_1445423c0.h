#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662cef0 FD_SLOTS_class_1461d2110
struct class_14662cef0_vtbl { FD_SLOTS_class_14662cef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662cef0_vtbl) == 288, "");
#define FD_FIELDS_class_14662cef0 FD_FIELDS_class_1461d2110
struct class_14662cef0 { union { struct class_14662cef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662cef0 
#ifdef __cplusplus
int8_t vf24(); struct class_14662cef0 * ctor(uint64_t a2); struct class_14662cef0 * deleting_dtor(uint32_t a2); struct s_1400dbe70_16 * vf29(); uint64_t vf15(uint32_t a2); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662cef0) == 1640, "");
#define s_1445423c0_32 class_146628a10

struct class_14662cef0;

extern const uint8_t g_14662cef0[];
extern uint64_t g_14aa4d6d0;

uint64_t class_1466301b0__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_144542480(void);
void *class_1466301b0__vf4(uint64_t a1, void *a2);
uint64_t class_1466301b0__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
