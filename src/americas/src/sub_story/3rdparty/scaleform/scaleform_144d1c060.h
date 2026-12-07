#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1bef0.h"
#define s_144d1c090_32 s_1402bc1e0_32
#define s_144d1c1a0_34 s_1402bc1e0_32
#define s_144d1c1a0_32 s_140bd6200_34
#define s_144d1c220_1 s_1400720b0_37
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_1467289b0 FD_SLOTS_class_1467282b0
struct class_1467289b0_vtbl { FD_SLOTS_class_1467289b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467289b0_vtbl) == 128, "");
#define FD_SLOTS_class_146728a30 FD_SLOTS_class_146749830
struct class_146728a30_vtbl { FD_SLOTS_class_146728a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146728a30_vtbl) == 224, "");
#define FD_FIELDS_class_1467289b0 FD_FIELDS_class_1467282b0
struct class_1467289b0 { union { struct class_1467289b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467289b0 
#ifdef __cplusplus
struct class_1467289b0 * ctor(struct class_14663eae8 *a2); struct class_1467289b0 * ctor_2(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467289b0) == 248, "");
#define FD_FIELDS_class_146728a30 FD_FIELDS_class_146749830
struct class_146728a30 { union { struct class_146728a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146728a30 
#ifdef __cplusplus
struct class_146728a30 * ctor(struct class_1467288e0 *a2); uint64_t vf26(struct s_141127f20_0 *a2); void * vf27(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146728a30) == 216, "");
#define s_144d1c090_2 class_14663e220
#define s_144d1c1a0_33 class_14663e220

struct class_1467288e0;
struct class_1467289b0;
struct class_146728a30;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_141127f20_0;
#define s_144d1c090_2 class_14663e220
struct class_14663e220;
struct s_1400720b0_37;
struct s_14041fc70_0;

extern const uint8_t g_1467289b0[];
extern const uint8_t g_146728a30[];
extern const uint8_t g_146728b10[];
extern const uint8_t g_146732c08[];

uint64_t sub_144d1c090(uint64_t a1, struct s_145490090_0 *a2, struct s_144d1c090_2 *a3);
void *sub_144d1c220(void *a1, struct s_144d1c220_1 *a2);

#ifdef __cplusplus
}
#endif
