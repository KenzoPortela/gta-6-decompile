#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_144caaf60.h"
#define s_143152cd0_1 s_140014c60_34

#define FD_SLOTS_class_14671a890 FD_SLOTS_class_14671a870
struct class_14671a890_vtbl { FD_SLOTS_class_14671a890 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a890_vtbl) == 24, "");
#define FD_FIELDS_class_14671a890 FD_FIELDS_class_14671a870 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_14671a890 { union { struct class_14671a890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a890 
#ifdef __cplusplus
int8_t vf1(struct s_140014c60_34 *a2, void *a3, uint64_t a4); struct class_14671a890 * ctor(); struct class_14671a890 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a890) == 24, "");

struct class_14671a890;
struct s_140014c60_34;


#ifdef __cplusplus
}
#endif
