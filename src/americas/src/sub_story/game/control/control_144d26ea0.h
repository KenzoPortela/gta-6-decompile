#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#define s_144d26fc0_32 s_1402bc1e0_32
#define s_144d27090_1 s_1400720b0_37
#define s_140d3f3e0_0 s_140aa0d40_1
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_14672c800 FD_SLOTS_class_14663e320
struct class_14672c800_vtbl { FD_SLOTS_class_14672c800 } __attribute__((packed));
_Static_assert(sizeof(struct class_14672c800_vtbl) == 200, "");
#define FD_SLOTS_class_14672c960 FD_SLOTS_class_1467282b0
struct class_14672c960_vtbl { FD_SLOTS_class_14672c960 } __attribute__((packed));
_Static_assert(sizeof(struct class_14672c960_vtbl) == 128, "");
#define FD_FIELDS_class_14672c800 FD_FIELDS_class_14663e320
struct class_14672c800 { union { struct class_14672c800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14672c800 
#ifdef __cplusplus
struct class_14672c800 * ctor(struct class_14663e220 *a2); void vf11(uint32_t a2, struct s_140aa0d40_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14672c800) == 184, "");
#define FD_FIELDS_class_14672c960 FD_FIELDS_class_1467282b0
struct class_14672c960 { union { struct class_14672c960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14672c960 
#ifdef __cplusplus
struct class_14672c960 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14672c960) == 248, "");
#define s_144d26fc0_2 class_14663e220

struct class_1467288e0;
struct class_14672c800;
struct class_14672c960;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
struct s_140aa0d40_1;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
#define s_144d26fc0_2 class_14663e220
struct class_14663e220;
struct s_1400720b0_37;
struct s_14041fc70_0;

extern const uint8_t g_14672c800[];
extern const uint8_t g_14672c960[];
extern const uint8_t g_146734288[];

uint64_t class_14672c960__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d26fc0_2 *a3);
void *sub_144d27090(void *a1, struct s_144d27090_1 *a2);

#ifdef __cplusplus
}
#endif
