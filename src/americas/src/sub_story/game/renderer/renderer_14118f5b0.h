#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_14118f5b0_32 s_140003340_34
#define s_141029af0_1 s_14000c2f0_34

#define FD_SLOTS_class_14669ee68 FD_SLOTS_class_146209118 \
    fn_t vf1;
struct class_14669ee68_vtbl { FD_SLOTS_class_14669ee68 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669ee68_vtbl) == 16, "");
#define FD_SLOTS_class_146716c30 FD_SLOTS_class_1463cd890
struct class_146716c30_vtbl { FD_SLOTS_class_146716c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146716c30_vtbl) == 392, "");
#define FD_FIELDS_class_14669ee68 FD_FIELDS_class_146209118
struct class_14669ee68 { union { struct class_14669ee68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669ee68 
#ifdef __cplusplus
struct class_14669ee68 * ctor(struct s_14000c2f0_34 *a2); struct class_14669ee68 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669ee68) == 408, "");
#define FD_FIELDS_class_146716c30 FD_FIELDS_class_1463cd890 \
    union { uint64_t f0x98_64; struct class_14669ee68 *f0x98_p; }; \
    uint8_t _pad_0xa0[8];
struct class_146716c30 { union { struct class_146716c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146716c30 
#ifdef __cplusplus
int32_t vf15(); int32_t vf31(); struct class_146716c30 * ctor(struct s_14118f5b0_0 *a2); struct class_146716c30 * deleting_dtor(uint32_t a2); uint64_t vf44(); void sub_145926d70(struct class_1463cd830 *a2); void vf40(struct class_1463cd830 *a2, uint32_t a3); void vf41(struct class_1463cd830 *a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146716c30) == 168, "");
struct s_14118f5b0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118f5b0_0) == 72, "");
#define s_14118f650_0 class_14669ee68

struct class_14669ee68;
struct class_146716c30;
struct s_14000c2f0_34;
struct s_14118f5b0_0;

extern const uint8_t g_146716c30[];

struct class_146716c30 *sub_14118f5b0(struct s_14118f5b0_0 *a1, void *a2);
void sub_14118f650(struct class_14669ee68 *a1);

#ifdef __cplusplus
}
#endif
