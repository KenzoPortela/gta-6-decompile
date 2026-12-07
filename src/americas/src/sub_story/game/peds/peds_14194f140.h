#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#define s_14194f760_32 s_14050c330_0
#define s_14194f760_34 s_14050c330_0
#define s_14194f140_32 s_140592fb0_34
#define s_14194f140_33 s_14002e3c0_35
#define s_14194f140_34 s_140592fb0_34
#define s_14194f140_35 s_14003aff0_32
#define s_14194f140_36 s_14003aff0_32
#define s_14194f140_38 s_14194f140_37
#define s_14194f140_39 s_140007340_32
#define s_14194f640_0 s_140303700_1
#define s_14194f640_1 s_140303700_1
#define s_14194f690_0 s_140c44a50_33
#define s_14194f760_33 s_140014c60_34
#define s_14194f760_35 s_140057c80_38

#define FD_SLOTS_class_14631a9a0 FD_SLOTS_class_146310470
struct class_14631a9a0_vtbl { FD_SLOTS_class_14631a9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a9a0_vtbl) == 856, "");
#define FD_SLOTS_class_1461a72b0 FD_SLOTS_class_14631a9a0
struct class_1461a72b0_vtbl { FD_SLOTS_class_1461a72b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a72b0_vtbl) == 856, "");
#define FD_FIELDS_class_14631a9a0 FD_FIELDS_class_146310470
struct class_14631a9a0 { union { struct class_14631a9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a9a0 
#ifdef __cplusplus
int8_t vf38(void *a2, void *a3); struct s_140001830_35 * vf97(struct s_140001830_35 *a2, struct s_142a821d0_2 *a3); struct s_140001830_35 * vf98(struct s_140001830_35 *a2, struct s_142a821d0_2 *a3); void vf39(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631a9a0) == 448, "");
#define FD_FIELDS_class_1461a72b0 FD_FIELDS_class_14631a9a0
struct class_1461a72b0 { union { struct class_1461a72b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a72b0 
#ifdef __cplusplus
uint64_t vf47(); void * vf5(void *a2); void vf39(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a72b0) == 448, "");
struct s_14194f140_37 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[124];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194f140_37) == 376, "");

struct class_1461a72b0;
struct class_14631a9a0;
struct s_140303700_1;
struct s_140303700_1;
struct s_140c44a50_33;

extern uint32_t g_146850bf8;
extern uint32_t g_146850c88;

void *sub_14194f5f0(void *a1);
void sub_14194f630(void *a1);
int8_t sub_14194f640(struct s_14194f640_0 *a1, struct s_14194f640_1 *a2);
void sub_14194f690(struct s_14194f690_0 *a1, uint8_t a2);
void *sub_14194f6d0(void *a1);
void sub_14194f710(void *a1);
void sub_14194f720(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
