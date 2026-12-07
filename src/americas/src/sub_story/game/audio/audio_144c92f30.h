#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

#define FD_SLOTS_class_14670c780 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14670c780_vtbl { FD_SLOTS_class_14670c780 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670c780_vtbl) == 88, "");
#define FD_FIELDS_class_14670c780 FD_FIELDS_class_14671af50
struct class_14670c780 { union { struct class_14670c780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670c780 
#ifdef __cplusplus
void vf10(struct s_140238170_32 *a2, struct s_141584880_32 *a3); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670c780) == 48, "");

struct class_14670c780;

extern const uint8_t g_14670c780[];

struct class_14670c780 *sub_144c92f30(uint64_t a1);
struct class_14670c780 *sub_144c92f70(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
