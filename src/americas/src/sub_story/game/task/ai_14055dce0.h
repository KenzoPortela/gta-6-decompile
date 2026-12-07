#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_14055ddb0_32 s_1400c3e00_32
#define s_14055dee0_32 s_14005bce0_43

#define FD_SLOTS_class_1462090c0 FD_SLOTS_class_1466236a0 \
    fn_t vf9;
struct class_1462090c0_vtbl { FD_SLOTS_class_1462090c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462090c0_vtbl) == 80, "");
#define FD_FIELDS_class_1462090c0 FD_FIELDS_class_1466236a0
struct class_1462090c0 { union { struct class_1462090c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462090c0 
#ifdef __cplusplus
struct class_1462090c0 * ctor(void *a2); struct class_1462090c0 * deleting_dtor(uint32_t a2); uint64_t vf9(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462090c0) == 408, "");
struct s_14055dee0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055dee0_0) == 24, "");

struct class_1462090c0;
struct s_14055dee0_0;

extern const uint8_t g_1462090c0[];

void sub_14055dce0(void *a1, uint32_t a2);
void sub_14055dec0(void *a1);
void sub_14055dee0(struct s_14055dee0_0 *a1);

#ifdef __cplusplus
}
#endif
