#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#define s_1450caf90_0 s_1400016d0_33

#define FD_SLOTS_class_1462f97f0 FD_SLOTS_class_1462f76c0
struct class_1462f97f0_vtbl { FD_SLOTS_class_1462f97f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f97f0_vtbl) == 616, "");
#define FD_FIELDS_class_1462f97f0 FD_FIELDS_class_1462f76c0
struct class_1462f97f0 { union { struct class_1462f97f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f97f0 
#ifdef __cplusplus
int8_t vf18(uint64_t a2, void *a3, void *a4); struct class_1462f97f0 * ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint8_t a4); struct class_1462f97f0 * vf3(uint32_t a2); struct s_140001440_32 * vf15(); uint64_t vf12(struct s_1400016d0_33 *a2); void * vf62(void *a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f97f0) == 272, "");
#define s_1427f9b60_32 class_146628a10

struct class_1462f97f0;
struct s_1400016d0_33;

struct class_1462f97f0 *sub_1427f9b60(uint64_t a1, struct s_1450caf90_0 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
