#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1418432d0_33 s_14003aff0_32
#define s_1418432d0_35 s_140068c00_35
#define s_141843450_16 s_140049890_34
#define s_141843450_32 s_140049890_33
#define s_141843450_33 s_140049890_34
#define s_141843520_0 s_140003fc0_0
#define s_141843520_1 s_1400095e0_32
#define s_141843520_2 s_140007b80_0
#define s_141843520_3 s_140007b80_0
#define s_141843520_32 s_140049890_33
#define s_141843520_33 s_140049890_34
#define s_142ee2020_0 s_141dc1b50_0
#define s_141dc1b50_0 s_140003fc0_0

#define FD_SLOTS_class_1463ea3f0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463ea3f0_vtbl { FD_SLOTS_class_1463ea3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea3f0_vtbl) == 56, "");
#define FD_FIELDS_class_1463ea3f0 FD_FIELDS_class_1466c7160
struct class_1463ea3f0 { union { struct class_1463ea3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea3f0 
#ifdef __cplusplus
int8_t vf4(); int8_t vf4(uint64_t x1); struct class_1463ea3f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea3f0) == 1640, "");
struct s_1418432d0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418432d0_32) == 64, "");
struct s_1418432d0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418432d0_34) == 24, "");
#define s_141843410_1 class_1463ea3f0

struct class_1463ea3f0;
#define s_141843410_1 class_1463ea3f0
struct class_1463ea3f0;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140003fc0_0;

extern uint64_t g_1485683e8;
extern uint32_t g_14a9e89c0;

void sub_1418433f0(void *a1, uint32_t a2);
void sub_141843410(struct s_142ee2020_0 *a1, struct s_141843410_1 *a2);
void sub_141843450(void *a1, uint32_t a2);
void sub_141843520(struct s_141843520_0 *a1, struct s_141843520_1 *a2, struct s_141843520_2 *a3, struct s_141843520_3 *a4);

#ifdef __cplusplus
}
#endif
