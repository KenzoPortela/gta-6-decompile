#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_14233eee0_0 s_140055dd0_32

#define FD_SLOTS_class_1461b63a0 FD_SLOTS_class_1461a9ca0
struct class_1461b63a0_vtbl { FD_SLOTS_class_1461b63a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b63a0_vtbl) == 152, "");
#define FD_FIELDS_class_1461b63a0 FD_FIELDS_class_1461a9ca0
struct class_1461b63a0 { union { struct class_1461b63a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b63a0 
#ifdef __cplusplus
struct class_1461b63a0 * ctor(); struct class_1461b63a0 * deleting_dtor(uint32_t a2); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b63a0) == 136, "");

struct class_1461b63a0;
struct s_140055dd0_32;

extern const uint8_t g_1461b63a0[];
extern const uint8_t g_1461b6438[];
extern const uint8_t g_1461b6448[];
extern const uint8_t g_1461b6458[];
extern const uint8_t g_1461b6468[];
extern const uint8_t g_1461b6478[];

struct class_1461b63a0 *sub_14233ee90(void);
void sub_14233eec0(uint64_t a1, struct class_1461b63a0 *a2);
uint64_t sub_14233eed0(uint64_t a1, struct s_14233eee0_0 *a2);
uint64_t sub_14233eee0(struct s_14233eee0_0 *a1);
uint64_t sub_14233ef70(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
