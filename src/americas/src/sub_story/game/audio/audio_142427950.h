#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_1461d7a30 FD_SLOTS_class_1461d2110
struct class_1461d7a30_vtbl { FD_SLOTS_class_1461d7a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7a30_vtbl) == 288, "");
#define FD_FIELDS_class_1461d7a30 FD_FIELDS_class_1461d2110
struct class_1461d7a30 { union { struct class_1461d7a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d7a30 
#ifdef __cplusplus
struct class_1461d7a30 * ctor(uint64_t a2); struct class_1461d7a30 * deleting_dtor(uint32_t a2); struct s_142427bc0_16 * vf29(); uint64_t vf15(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7a30) == 1640, "");
#define s_142427950_32 class_146628a10

struct class_1461d7a30;

extern const uint8_t g_1461d7a30[];

uint64_t class_1461df000__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_142427a10(void);
void *class_1461df000__vf4(uint64_t a1, void *a2);
uint64_t class_1461df000__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
