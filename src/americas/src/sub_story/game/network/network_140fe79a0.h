#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140fe7960.h"
#define s_140fe79a0_1 s_140014c20_0
#define s_140fe79a0_32 s_140014c20_0
#define s_140fe7af0_32 s_140014c20_0

#define FD_SLOTS_class_1465c26b0 FD_SLOTS_class_1465bbe50
struct class_1465c26b0_vtbl { FD_SLOTS_class_1465c26b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c26b0_vtbl) == 128, "");
#define FD_FIELDS_class_1465c26b0 FD_FIELDS_class_1465bbe50
struct class_1465c26b0 { union { struct class_1465c26b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c26b0 
#ifdef __cplusplus
int32_t vf15(struct s_140014c20_0 *a2); struct class_1465c26b0 * ctor(uint32_t a2, void *a3, void *a4); struct class_1465c26b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c26b0) == 65, "");
#define s_140fe79e0_0 class_1465bbe50

struct class_1465bbe50;
struct class_1465c26b0;
struct s_140014c20_0;

int8_t sub_140fe79e0(struct class_1465bbe50 *a1, void *a2);
void sub_140fe7ad0(uint32_t a1, void *a2);
void sub_140fe7af0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
