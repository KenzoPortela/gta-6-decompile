#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1442ece80.h"

#define FD_SLOTS_class_1465d5920 FD_SLOTS_class_1465d59f0
struct class_1465d5920_vtbl { FD_SLOTS_class_1465d5920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5920_vtbl) == 136, "");
#define FD_FIELDS_class_1465d5920 FD_FIELDS_class_1465d59f0
struct class_1465d5920 { union { struct class_1465d5920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d5920 
#ifdef __cplusplus
uint64_t vf3(struct s_1408064a0_1 *a2, struct s_1402dca20_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5920) == 72, "");

struct class_1465d5920;

extern const uint8_t g_1465d5920[];

struct class_1465d5920 *sub_1442ed6f0(void);

#ifdef __cplusplus
}
#endif
