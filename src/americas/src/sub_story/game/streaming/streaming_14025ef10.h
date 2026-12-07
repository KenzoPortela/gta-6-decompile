#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#define s_14025ef10_0 s_14019ab30_0
#define s_14025ef10_2 s_14019ab30_1

#define FD_SLOTS_class_14667a880 FD_SLOTS_class_1461ae0e0
struct class_14667a880_vtbl { FD_SLOTS_class_14667a880 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667a880_vtbl) == 24, "");
#define FD_FIELDS_class_14667a880 FD_FIELDS_class_1461ae0e0
struct class_14667a880 { union { struct class_14667a880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667a880 
#ifdef __cplusplus
struct class_14667a880 * ctor(void *a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667a880) == 212, "");

struct s_14019ab30_0;
struct s_14019ab30_1;
#define s_144db8f30_0 class_14667a880
struct class_14667a880;

void sub_14025ef10(struct s_14025ef10_0 *a1, struct s_144db8f30_0 *a2, struct s_14025ef10_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
