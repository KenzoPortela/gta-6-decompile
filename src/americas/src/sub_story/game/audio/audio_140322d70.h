#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_140322d70_34 s_14002cd70_0
#define s_140322d70_0 s_1402abbd0_0
#define s_140322d70_41 s_1402abbd0_0
#define s_140322d70_36 s_140322b60_36
#define s_140322d70_32 s_140001550_32
#define s_140322d70_33 s_140003a10_33
#define s_140322d70_38 s_1400095a0_32
#define s_140322d70_40 s_1400095a0_32
#define s_140322d70_42 s_140050480_35
#define s_140322d70_43 s_140322d70_35
#define s_140322d70_44 s_140003a10_33

#define FD_SLOTS_class_146622c78 FD_SLOTS_class_146187b70
struct class_146622c78_vtbl { FD_SLOTS_class_146622c78 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622c78_vtbl) == 16, "");
#define FD_FIELDS_class_146622c78 FD_FIELDS_class_146187b70
struct class_146622c78 { union { struct class_146622c78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622c78 
#ifdef __cplusplus
struct class_146622c78 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622c78) == 4232, "");
struct s_140322d70_35 {
    uint8_t _pad_0x0[4996];
    uint8_t f0x1384_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322d70_35) == 4997, "");
struct s_140322d70_37 {
    uint8_t _pad_0x0[114];
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint8_t _pad_0x74[24];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322d70_37) == 141, "");
struct s_140322d70_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322d70_39) == 24, "");

struct s_1402abbd0_0;

void sub_140322d70(struct s_140322d70_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
