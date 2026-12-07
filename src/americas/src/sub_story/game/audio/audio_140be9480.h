#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_140be9560_32 s_140211a60_33
#define s_141287080_0 s_1401013c0_1

#define FD_SLOTS_class_146398560 FD_SLOTS_class_1465f6400
struct class_146398560_vtbl { FD_SLOTS_class_146398560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146398560_vtbl) == 40, "");
#define FD_FIELDS_class_146398560 FD_FIELDS_class_1465f6400
struct class_146398560 { union { struct class_146398560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146398560 
#ifdef __cplusplus
int32_t vf3(uint32_t a2, uint32_t a3); struct class_146398560 * ctor(); struct class_146398560 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146398560) == 3888, "");
#define s_140be96d0_0 class_146398560
#define s_140be9560_0 class_1463fa7c0
#define s_140be9480_32 class_146628a10

struct class_146398560;
struct class_14666eb90;
struct s_1401013c0_1;

extern const uint8_t g_146398560[];

void sub_140be9560(struct class_14666eb90 *a1);
void sub_140be96c0(struct s_141287080_0 *a1);
void sub_140be96d0(struct class_146398560 *a1);

#ifdef __cplusplus
}
#endif
