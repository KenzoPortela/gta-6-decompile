#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#define s_140487f80_1 s_1400f4bb0_1
#define s_140488390_1 s_1400f4bb0_1
#define s_140487f80_32 s_1400f2190_33
#define s_140487f80_36 s_1400095e0_32
#define s_140487f80_37 s_140001440_34
#define s_140488190_32 s_140487e50_32
#define s_140488360_0 s_140488300_1

#define FD_SLOTS_class_14652bd10 FD_SLOTS_class_14652bc30
struct class_14652bd10_vtbl { FD_SLOTS_class_14652bd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652bd10_vtbl) == 104, "");
#define FD_SLOTS_class_14652bed0 FD_SLOTS_class_14652bdf0
struct class_14652bed0_vtbl { FD_SLOTS_class_14652bed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652bed0_vtbl) == 112, "");
#define FD_FIELDS_class_14652bd10 FD_FIELDS_class_14652bc30 \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;
struct class_14652bd10 { union { struct class_14652bd10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652bd10 
#ifdef __cplusplus
struct class_14652bd10 * ctor(uint64_t a2, struct class_14652d3e0 *a3); struct class_14652bd10 * vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652bd10) == 104, "");
#define FD_FIELDS_class_14652bed0 FD_FIELDS_class_14652bdf0 \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;
struct class_14652bed0 { union { struct class_14652bed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652bed0 
#ifdef __cplusplus
struct class_14652bed0 * ctor(uint64_t a2, struct class_14652d320 *a3); struct class_14652bed0 * vf3(uint32_t a2); uint64_t vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652bed0) == 104, "");
struct s_140487e50_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487e50_32) == 32, "");
struct s_140487f80_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487f80_33) == 104, "");
struct s_140487f80_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487f80_34) == 32, "");
struct s_140487f80_35 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[263];
    uint8_t f0x173_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487f80_35) == 372, "");
struct s_140488300_0 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[256];
    uint8_t f0x168_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488300_0) == 361, "");
struct s_140488300_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488300_1) == 116, "");
#define s_140487f80_0 class_14652bd10
#define s_140487e50_1 class_14652c990
#define s_140488190_1 class_14652c990
#define s_140487f80_38 class_146628a10
#define s_140488390_32 class_146628a10

struct class_14652bd10;
struct class_14652bed0;
struct class_14652c990;
#define s_140487f80_0 class_14652bd10
struct class_14652bd10;
struct s_1400f4bb0_1;
struct s_140488300_0;
struct s_140488300_1;
struct s_140488300_1;
struct s_1400f4bb0_1;
#define s_1404884d0_1 class_14652bd10
struct class_14652bd10;

void class_14652bed0__vf7(struct class_14652bed0 *self, struct class_14652c990 *a2);
void *sub_140487f80(struct s_140487f80_0 *a1, struct s_140487f80_1 *a2);
void class_14652bd10__vf7(struct class_14652bd10 *self, struct class_14652c990 *a2);
void sub_140488300(struct s_140488300_0 *a1, struct s_140488300_1 *a2);
void sub_140488360(struct s_140488360_0 *a1, void *a2);
void sub_140488370(void *a1, uint32_t a2);
void sub_140488380(void *a1, uint32_t a2);
void *sub_140488390(struct s_1404884d0_1 *a1, struct s_140488390_1 *a2);

#ifdef __cplusplus
}
#endif
