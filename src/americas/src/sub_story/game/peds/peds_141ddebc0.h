#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#define s_141ddebc0_32 s_1400095e0_32
#define s_141ddebc0_33 s_14041bc50_35
#define s_141ddebc0_34 s_1400095e0_32

#define FD_SLOTS_class_146188120 FD_SLOTS_class_146187c20
struct class_146188120_vtbl { FD_SLOTS_class_146188120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146188120_vtbl) == 312, "");
#define FD_SLOTS_class_1461884e0 FD_SLOTS_class_146187c20 \
    fn_t vf39;
struct class_1461884e0_vtbl { FD_SLOTS_class_1461884e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461884e0_vtbl) == 320, "");
#define FD_FIELDS_class_146188120 FD_FIELDS_class_146187c20
struct class_146188120 { union { struct class_146188120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146188120 
#ifdef __cplusplus
int32_t vf14(); int32_t vf27(void *a2); int8_t vf24(uint64_t a2); struct class_146188120 * ctor(void *a2, uint32_t a3); struct class_146188120 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146188120) == 56, "");
#define FD_FIELDS_class_1461884e0 FD_FIELDS_class_146187c20 \
    uint8_t _pad_0x38[56];
struct class_1461884e0 { union { struct class_1461884e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461884e0 
#ifdef __cplusplus
int8_t vf25(void *a2); struct class_1461884e0 * ctor(); struct class_1461884e0 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, void *a3); uint64_t vf1(uint64_t a2, uint64_t a3); uint64_t vf12(); uint64_t vf14(); uint64_t vf16(); uint64_t vf24(); uint64_t vf27(uint64_t a2); uint64_t vf33(uint64_t a2); uint64_t vf34(uint64_t a2); uint64_t vf5(); uint64_t vf9(void *a2); void dtor(); void vf2(void *a2); void vf23(); void vf35(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461884e0) == 112, "");
struct s_141ddebc0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddebc0_0) == 88, "");

struct s_141ddebc0_0;

void sub_141ddebc0(struct s_141ddebc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
