#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#define s_1411cfce0_32 s_140108a20_32

#define FD_SLOTS_class_146536ff0 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146536ff0_vtbl { FD_SLOTS_class_146536ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146536ff0_vtbl) == 72, "");
#define FD_FIELDS_class_146536ff0 FD_FIELDS_class_14671af50
struct class_146536ff0 { union { struct class_146536ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146536ff0 
#ifdef __cplusplus
void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146536ff0) == 48, "");
#define s_1411cfce0_0 class_146536ff0

struct class_146536ff0;
struct class_146537340;

extern const uint8_t g_146536ff0[];

void sub_1411cfcd0(struct class_146536ff0 *a1);
void sub_1411cfce0(struct class_146536ff0 *a1);

#ifdef __cplusplus
}
#endif
