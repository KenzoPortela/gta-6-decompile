#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662eb10 FD_SLOTS_class_1461d2110
struct class_14662eb10_vtbl { FD_SLOTS_class_14662eb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662eb10_vtbl) == 288, "");
#define FD_FIELDS_class_14662eb10 FD_FIELDS_class_1461d2110
struct class_14662eb10 { union { struct class_14662eb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662eb10 
#ifdef __cplusplus
int8_t vf24(); struct class_14662eb10 * ctor(uint64_t a2); struct class_14662eb10 * deleting_dtor(uint32_t a2); struct s_144539440_16 * vf29(); uint64_t vf1(); uint64_t vf15(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662eb10) == 1640, "");
#define s_144539090_32 class_146628a10

struct class_14662eb10;

extern const uint8_t g_14662eb10[];

uint64_t class_1466307e0__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_144539150(void);
uint64_t sub_144539160(void);
void *class_1466307e0__vf4(uint64_t a1, void *a2);
uint64_t class_1466307e0__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
