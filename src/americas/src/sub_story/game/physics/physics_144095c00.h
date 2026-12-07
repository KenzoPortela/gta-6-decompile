#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440907b0.h"

#define FD_SLOTS_class_1465a3880 FD_SLOTS_class_1465a3800
struct class_1465a3880_vtbl { FD_SLOTS_class_1465a3880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3880_vtbl) == 24, "");
#define FD_FIELDS_class_1465a3880 FD_FIELDS_class_1465a3800
struct class_1465a3880 { union { struct class_1465a3880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3880 
#ifdef __cplusplus
struct s_142fd10f0_32 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3880) == 24, "");

struct class_1465a3880;

extern const uint8_t g_1465a3880[];

struct class_1465a3880 *sub_144095c00(void);
void sub_144095c50(uint64_t a1, struct class_1465a3880 *a2);

#ifdef __cplusplus
}
#endif
