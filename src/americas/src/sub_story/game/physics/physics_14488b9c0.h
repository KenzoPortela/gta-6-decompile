#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_143c43f10.h"
#define s_14488ba60_32 s_14004a9e0_33
#define s_14488bb50_32 s_14004a9e0_33
#define s_14488bc30_32 s_140108a20_32
#define s_14488bc80_32 s_14004a9e0_33
#define s_1401684d0_0 s_140068c00_35

#define FD_SLOTS_class_1466849e0 FD_SLOTS_class_146684fe0
struct class_1466849e0_vtbl { FD_SLOTS_class_1466849e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466849e0_vtbl) == 504, "");
#define FD_FIELDS_class_1466849e0 FD_FIELDS_class_146684fe0
struct class_1466849e0 { union { struct class_1466849e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466849e0 
#ifdef __cplusplus
struct class_1466849e0 * ctor(uint64_t a2); struct class_1466849e0 * deleting_dtor(uint32_t a2); void dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466849e0) == 272, "");
#define s_14488bc80_0 class_1466849e0
#define s_14488bb50_0 class_1466854c0

struct class_1466849e0;
struct s_140068c00_35;

extern const uint8_t g_1466849e0[];
extern uint64_t g_146dee730;
extern uint64_t g_14abbc9c8;
extern uint64_t g_14abbc9d0;
extern uint64_t g_14abbc9d8;

struct class_1466849e0 *sub_14488b9c0(uint64_t a1);
struct class_1466849e0 *sub_14488ba00(uint64_t a1, void *a2);
int32_t sub_14488ba40(struct s_1401684d0_0 *a1);
int32_t sub_14488ba60(struct s_1401684d0_0 *a1);
void sub_14488bb50(struct class_1466849e0 *a1, void *a2);
void sub_14488bc80(struct class_1466849e0 *a1);

#ifdef __cplusplus
}
#endif
