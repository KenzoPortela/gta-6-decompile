#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b50c0 FD_SLOTS_class_1461a9ca0
struct class_1461b50c0_vtbl { FD_SLOTS_class_1461b50c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b50c0_vtbl) == 152, "");
#define FD_FIELDS_class_1461b50c0 FD_FIELDS_class_1461a9ca0
struct class_1461b50c0 { union { struct class_1461b50c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b50c0 
#ifdef __cplusplus
struct class_1461b50c0 * ctor(); struct class_1461b50c0 * deleting_dtor(uint32_t a2); void vf16(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b50c0) == 136, "");
#define s_142343da0_1 class_1461a9ca0

struct class_1461b50c0;
#define s_142343da0_1 class_1461a9ca0
struct class_1461a9ca0;

extern const uint8_t g_1461b50c0[];
extern const uint8_t g_1461b5158[];
extern const uint8_t g_1461b5168[];
extern const uint8_t g_1461b5178[];
extern const uint8_t g_1461b5188[];
extern const uint8_t g_1461b5198[];

struct class_1461b50c0 *sub_142343d60(void);
void sub_142343d90(uint64_t a1, struct class_1461b50c0 *a2);
uint64_t sub_142343da0(uint64_t a1, struct s_142343da0_1 *a2);

#ifdef __cplusplus
}
#endif
