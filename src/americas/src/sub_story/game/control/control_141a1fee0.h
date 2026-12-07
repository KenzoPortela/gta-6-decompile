#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

#define FD_SLOTS_class_1464a5a50 FD_SLOTS_class_1464a7070
struct class_1464a5a50_vtbl { FD_SLOTS_class_1464a5a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464a5a50_vtbl) == 1448, "");
#define FD_FIELDS_class_1464a5a50 FD_FIELDS_class_1464a7070
struct class_1464a5a50 { union { struct class_1464a5a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464a5a50 
#ifdef __cplusplus
struct class_1464a5a50 * ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5); struct class_1464a5a50 * deleting_dtor(uint32_t a2); uint64_t vf60(struct s_1436a5480_32 *a2); uint64_t vf61(); uint64_t vf63(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464a5a50) == 172232, "");
#define s_141a1fee0_32 class_146628a10

struct class_1464a5a50;

void sub_141a1ffc0(struct class_1464a5a50 *a1);

#ifdef __cplusplus
}
#endif
