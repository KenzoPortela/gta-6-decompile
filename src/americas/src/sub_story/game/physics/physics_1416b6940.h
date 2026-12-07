#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c130.h"

#define FD_SLOTS_class_146347150 FD_SLOTS_class_1463470d0 \
    fn_t vf16__purecall; \
    fn_t vf17;
struct class_146347150_vtbl { FD_SLOTS_class_146347150 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347150_vtbl) == 144, "");
#define FD_SLOTS_class_14634cc30 FD_SLOTS_class_146347150
struct class_14634cc30_vtbl { FD_SLOTS_class_14634cc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cc30_vtbl) == 144, "");
#define FD_FIELDS_class_146347150 FD_FIELDS_class_1463470d0 \
    uint8_t _pad_0x74[4]; \
    uint32_t f0x78_32; \
    uint8_t f0x7c_8; \
    uint8_t _pad_0x7d[3]; \
    uint32_t f0x80_32; \
    uint8_t f0x84_8; \
    uint8_t _pad_0x85[3]; \
    union { uint32_t f0x88_32; float f0x88_f32; };
struct class_146347150 { union { struct class_146347150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347150 
#ifdef __cplusplus
int8_t vf10(struct s_1400016d0_33 *a2, uint64_t a3); int8_t vf9(); struct class_146347150 * ctor(); uint64_t vf11(uint64_t a2); uint64_t vf12(uint64_t a2); uint64_t vf13(uint64_t a2); uint64_t vf14(struct s_142c26270_1 *a2, struct s_1400016d0_33 *a3); uint64_t vf8(struct s_1400016d0_33 *a2); void sub_142c26f10(struct s_140001550_33 *a2, struct s_142c26f10_2 *a3, struct s_1400016d0_33 *a4, uint64_t a5); void vf17(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347150) == 140, "");
#define FD_FIELDS_class_14634cc30 FD_FIELDS_class_146347150 \
    uint8_t _pad_0x8c[4]; \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[4];
struct class_14634cc30 { union { struct class_14634cc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cc30 
#ifdef __cplusplus
uint64_t vf16(struct s_142c27ae0_1 *a2); uint64_t vf8(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634cc30) == 152, "");

struct class_14634cc30;

extern const uint8_t g_14634cc30[];

struct class_14634cc30 *sub_1416b6940(void);

#ifdef __cplusplus
}
#endif
