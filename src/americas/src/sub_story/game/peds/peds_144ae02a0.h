#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_144adf6d0.h"
#define s_144ae05e0_32 s_140002320_36
#define s_144ae0690_32 s_140002320_36
#define s_144ae0750_1 s_1401aded0_32
#define s_144ae0750_32 s_140002320_36
#define s_144ae0810_1 s_1401aded0_32

#define FD_SLOTS_class_1466d2870 FD_SLOTS_class_1466d27e0
struct class_1466d2870_vtbl { FD_SLOTS_class_1466d2870 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2870_vtbl) == 136, "");
#define FD_FIELDS_class_1466d2870 FD_FIELDS_class_1466d27e0 \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_1466d2870 { union { struct class_1466d2870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d2870 
#ifdef __cplusplus
int32_t vf6(); struct class_1466d2870 * deleting_dtor(uint32_t a2); struct class_1466d2870 * vf1(); uint64_t sub_144ae05e0(uint32_t a2); uint64_t vf2(); uint64_t vf3(); void dtor(); void vf11(uint64_t a2); void vf12(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2870) == 80, "");
struct s_144ae0730_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ae0730_0) == 176, "");
#define s_144ae0530_32 class_1465ad820
#define s_144ae0750_33 class_1465ad820
#define s_144ae0810_0 class_1465ad820
#define s_144ae0750_0 class_1466d2870

struct class_14659e650;
struct class_1466d2870;
struct s_144ae0730_0;
struct s_1401aded0_32;
#define s_144ae0810_0 class_1465ad820
struct class_1465ad820;
struct s_1401aded0_32;

extern const uint8_t g_1466d2870[];
extern uint64_t g_146dd07a8;

struct class_1466d2870 *sub_144ae02a0(void);
void sub_144ae02f0(uint64_t a1, struct class_1466d2870 *a2);
struct class_14659e650 *class_1466d2870__vf16(void);
struct s_144ae0730_0 *sub_144ae0730(struct s_144ae0730_0 *a1);
void sub_144ae0750(struct class_1466d2870 *a1, struct s_144ae0750_1 *a2);
void sub_144ae0810(struct s_144ae0810_0 *a1, struct s_144ae0810_1 *a2);

#ifdef __cplusplus
}
#endif
