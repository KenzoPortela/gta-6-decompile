#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

#define FD_SLOTS_class_1465d5890 FD_SLOTS_class_14647d050
struct class_1465d5890_vtbl { FD_SLOTS_class_1465d5890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5890_vtbl) == 136, "");
#define FD_FIELDS_class_1465d5890 FD_FIELDS_class_14647d050
struct class_1465d5890 { union { struct class_1465d5890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d5890 
#ifdef __cplusplus
uint64_t vf3(struct s_1408064a0_1 *a2, struct s_1442edf40_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5890) == 72, "");

struct class_1465d5890;

extern const uint8_t g_1465d5890[];

struct class_1465d5890 *sub_1442edec0(void);

#ifdef __cplusplus
}
#endif
