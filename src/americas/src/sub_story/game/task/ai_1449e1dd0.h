#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_1449e1dd0_0 s_1400016d0_33
#define s_141213170_1 s_140fdecc0_1

#define FD_SLOTS_class_1466bd080 FD_SLOTS_class_1466c1a00
struct class_1466bd080_vtbl { FD_SLOTS_class_1466bd080 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466bd080_vtbl) == 1128, "");
#define FD_FIELDS_class_1466bd080 FD_FIELDS_class_1466c1a00
struct class_1466bd080 { union { struct class_1466bd080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466bd080 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_1466bd080 * ctor(struct s_140fdecc0_1 *a2); struct class_1466bd080 * vf4(); void vf138();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466bd080) == 2936, "");
#define s_1449e1dd0_32 class_146628a10
#define s_1449e2030_32 class_146628a10

struct class_1466ad230;
struct class_1466bd080;
struct class_146714218;
struct s_140fdecc0_1;
struct s_1400016d0_33;

extern const uint8_t g_1466ad230[];
extern const uint8_t g_1466bd080[];

uint64_t sub_1449e1dd0(struct s_1449e1dd0_0 *a1, struct class_146714218 *a2);

#ifdef __cplusplus
}
#endif
