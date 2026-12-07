#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#define s_141e3a950_1 s_140bc5c60_1
#define s_140bc5c60_1 s_14007c4d0_32

#define FD_SLOTS_class_14654e580 FD_SLOTS_class_14654bdc0
struct class_14654e580_vtbl { FD_SLOTS_class_14654e580 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654e580_vtbl) == 240, "");
#define FD_FIELDS_class_14654e580 FD_FIELDS_class_14654bdc0
struct class_14654e580 { union { struct class_14654e580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654e580 
#ifdef __cplusplus
int8_t vf27(uint64_t a2, struct s_14044f900_0 *a3); uint64_t vf28(struct s_143da5aa0_1 *a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654e580) == 10128, "");

struct s_14007c4d0_32;

extern const uint8_t g_14654e580[];

void sub_141e3a950(void *a1, struct s_141e3a950_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
