#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144d5bd10.h"
#define s_144d604d0_33 s_1402bc1e0_32
#define s_144d60640_33 s_1402bc1e0_32
#define s_144d607d0_32 s_1402bc1e0_32
#define s_144d60640_35 s_1402bd670_32
#define s_144d60640_34 s_140596330_39
#define s_144d603b0_1 s_1400720b0_37
#define s_144d60450_32 s_140adf960_34
#define s_144d604d0_35 s_141718550_37
#define s_144d60640_32 s_140bd5d80_36
#define s_140d3f3e0_0 s_140aa0d40_1
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_146742980 FD_SLOTS_class_146742700
struct class_146742980_vtbl { FD_SLOTS_class_146742980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146742980_vtbl) == 200, "");
#define FD_SLOTS_class_146742ba0 FD_SLOTS_class_146742800
struct class_146742ba0_vtbl { FD_SLOTS_class_146742ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146742ba0_vtbl) == 128, "");
#define FD_FIELDS_class_146742980 FD_FIELDS_class_146742700
struct class_146742980 { union { struct class_146742980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146742980 
#ifdef __cplusplus
struct class_146742980 * ctor(struct class_14663e220 *a2); void vf11(uint32_t a2, struct s_140aa0d40_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146742980) == 184, "");
#define FD_FIELDS_class_146742ba0 FD_FIELDS_class_146742800
struct class_146742ba0 { union { struct class_146742ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146742ba0 
#ifdef __cplusplus
struct class_146742ba0 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146742ba0) == 248, "");
struct s_144d60450_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d60450_2) == 24, "");
struct s_144d604d0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d604d0_0) == 72, "");
#define s_144d604d0_32 class_14663e220
#define s_144d607d0_2 class_14663e220
#define s_144d60450_33 class_14663e700
#define s_144d604d0_34 class_146742980

struct class_1467288e0;
struct class_146742980;
struct class_146742ba0;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
struct s_140aa0d40_1;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;
struct s_144d60450_2;
struct s_144d604d0_0;
#define s_144d607d0_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

extern const uint8_t g_146733b68[];
extern const uint8_t g_146742980[];
extern const uint8_t g_146742ba0[];

void *sub_144d603b0(void *a1, struct s_144d603b0_1 *a2);
void sub_144d60450(uint64_t a1, uint64_t a2, struct s_144d60450_2 *a3, uint64_t a4);
void sub_144d604d0(struct s_144d604d0_0 *a1, void *a2);
uint64_t class_146742ba0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d607d0_2 *a3);

#ifdef __cplusplus
}
#endif
