#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140101150.h"
#define s_140fb32a0_0 s_140341430_0
#define s_140fb3a20_0 s_140341430_0
#define s_140fb32a0_33 s_1400019e0_34
#define s_140fb32a0_35 s_1400019e0_34
#define s_140fb32a0_37 s_1400019e0_34
#define s_140fb32a0_38 s_140001440_34
#define s_140fb32a0_39 s_140001440_34
#define s_140fb32a0_40 s_140001440_34
#define s_140fb32a0_41 s_140001440_34
#define s_140fb32a0_42 s_140001440_34
#define s_140fb3a20_32 s_140002320_36
#define s_140fb3bc0_32 s_14059fc70_1
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464d5330 FD_SLOTS_class_1464d5d70
struct class_1464d5330_vtbl { FD_SLOTS_class_1464d5330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464d5330_vtbl) == 1312, "");
#define FD_SLOTS_class_1464d5850 FD_SLOTS_class_1464d5d70
struct class_1464d5850_vtbl { FD_SLOTS_class_1464d5850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464d5850_vtbl) == 1312, "");
#define FD_FIELDS_class_1464d5330 FD_FIELDS_class_1464d5d70
struct class_1464d5330 { union { struct class_1464d5330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464d5330 
#ifdef __cplusplus
struct class_1464d5330 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_1464d5330 * deleting_dtor(uint32_t a2); void dtor(); void vf63(struct s_1400016d0_33 *a2); void vf71(struct s_1401af510_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464d5330) == 172232, "");
#define FD_FIELDS_class_1464d5850 FD_FIELDS_class_1464d5d70
struct class_1464d5850 { union { struct class_1464d5850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464d5850 
#ifdef __cplusplus
int32_t vf50(struct s_1436fd470_1 *a2); struct class_1464d5850 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464d5850) == 172232, "");
struct s_140fb32a0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb32a0_1) == 20, "");
#define s_140fb32a0_32 class_146628a10
#define s_140fb32a0_34 class_146628a10
#define s_140fb32a0_36 class_146628a10

struct class_1464d5330;
struct class_1464d5850;
struct s_140040480_0;
struct s_140341430_0;
struct s_140fb32a0_1;
struct s_140341430_0;
struct s_1400beae0_2;
struct s_1404e9720_34;

extern const uint8_t g_1464d5330[];
extern const uint8_t g_1464d5850[];

void sub_140fb32a0(struct s_140fb32a0_0 *a1, struct s_140fb32a0_1 *a2, uint8_t a3);
int8_t sub_140fb3a20(struct s_140fb3a20_0 *a1, void *a2);
int32_t sub_140fb3af0(void);
int8_t sub_140fb3bc0(struct s_140040480_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
